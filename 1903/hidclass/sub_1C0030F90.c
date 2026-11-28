/*
 * XREFs of sub_1C0030F90 @ 0x1C0030F90
 * Callers:
 *     CompletionFunction @ 0x1C0005520 (CompletionFunction.c)
 *     sub_1C0012A60 @ 0x1C0012A60 (sub_1C0012A60.c)
 *     sub_1C002D250 @ 0x1C002D250 (sub_1C002D250.c)
 *     sub_1C00310F0 @ 0x1C00310F0 (sub_1C00310F0.c)
 * Callees:
 *     sub_1C000D830 @ 0x1C000D830 (sub_1C000D830.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

char __fastcall sub_1C0030F90(PVOID Context)
{
  char v2; // di
  __int64 v3; // rbp
  NTSTATUS v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rax
  char v8; // [rsp+40h] [rbp-28h]

  v2 = 1;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 7, 17, (__int64)&unk_1C001E438);
  v3 = *((_QWORD *)Context + 8);
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)Context + 26, 1, 0) )
  {
    v4 = PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)Context + 6),
           0,
           *(POWER_STATE *)(*((_QWORD *)Context + 8) + 300LL),
           (PREQUEST_POWER_COMPLETE)sub_1C0012660,
           Context,
           (PIRP *)Context + 12);
    if ( v4 < 0 )
    {
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        v5 = *((_QWORD *)Context + 8);
        v8 = v4;
        v6 = *(_QWORD *)(v5 + 32);
        LOBYTE(v5) = 2;
        sub_1C000D830(
          *(_QWORD *)(v3 + 632),
          v5,
          7,
          18,
          (__int64)&unk_1C001E438,
          v6,
          *((_DWORD *)Context + 2),
          *((_QWORD *)Context + 6),
          v8);
      }
      _InterlockedExchange64((volatile __int64 *)Context + 12, 0LL);
      _InterlockedExchange((volatile __int32 *)Context + 26, 0);
      v2 = 0;
    }
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 7, 19, (__int64)&unk_1C001E438);
  return v2;
}
