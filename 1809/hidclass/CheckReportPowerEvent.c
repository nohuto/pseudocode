/*
 * XREFs of CheckReportPowerEvent @ 0x1C00036E4
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0003050 (HidpInterruptReadComplete.c)
 *     HidpPolledReadComplete @ 0x1C0018650 (HidpPolledReadComplete.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C000BC04 (EvaluateCurrentState.c)
 *     memmove @ 0x1C000BD80 (memmove.c)
 */

void __fastcall CheckReportPowerEvent(__int64 a1, __int64 a2, CHAR *a3, USHORT a4)
{
  _IRP *v5; // rbx
  KIRQL v6; // al
  unsigned __int64 v7; // rdx
  unsigned int Length; // eax
  unsigned __int64 v9; // rdi
  ULONG Src; // [rsp+30h] [rbp+8h] BYREF
  int v11; // [rsp+34h] [rbp+Ch]

  v11 = HIDWORD(a1);
  Src = 0;
  if ( HidP_SysPowerEvent(a3, a4, *(PHIDP_PREPARSED_DATA *)(a2 + 280), &Src) >= 0 && Src )
  {
    v5 = 0LL;
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 304));
    v7 = *(_QWORD *)(a2 + 296);
    if ( v7 && (PVOID)v7 != MmBadPointer )
    {
      v5 = (_IRP *)(v7 & ((unsigned __int128)-(__int128)(unsigned __int64)_InterlockedExchange64(
                                                                            (volatile __int64 *)(v7 + 104),
                                                                            0LL) >> 64));
      *(_QWORD *)(a2 + 296) = MmBadPointer;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 304), v6);
    if ( v5 )
    {
      if ( (unsigned int)EvaluateCurrentState() )
      {
        Length = 4;
        if ( v5->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length < 4 )
          Length = v5->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
        if ( Length )
        {
          v9 = Length;
          memmove(v5->AssociatedIrp.MasterIrp, &Src, Length);
        }
        else
        {
          v9 = 0LL;
        }
        v5->IoStatus.Information = v9;
      }
      else
      {
        *(_DWORD *)v5->AssociatedIrp.MasterIrp = Src;
        v5->IoStatus.Information = 4LL;
      }
      v5->IoStatus.Status = 0;
      IofCompleteRequest(v5, 0);
    }
  }
}
