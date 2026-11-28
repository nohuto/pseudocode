/*
 * XREFs of sub_1C0029380 @ 0x1C0029380
 * Callers:
 *     sub_1C0020210 @ 0x1C0020210 (sub_1C0020210.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0029380(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // r15
  int v6; // r14d
  char v7; // r12
  CCHAR *AttachedDevice; // r13
  PIRP Irp; // rax
  PIRP v10; // rbp
  int v11; // esi
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // eax
  struct _KEVENT Event; // [rsp+30h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)(a1 + 224);
  v6 = *(_DWORD *)(v2 + 16);
  v7 = *(_BYTE *)(v2 + 8);
  if ( (unsigned int)(v6 - 1) > 3 )
  {
    ++*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) = v2 + 72;
    return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 232) + 32LL), (PIRP)a2);
  }
  else
  {
    AttachedDevice = (CCHAR *)IoGetAttachedDevice(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 232) + 32LL));
    Irp = IoAllocateIrp(AttachedDevice[76], 0);
    v10 = Irp;
    if ( Irp )
    {
      *((_DWORD *)Irp + 12) = -1073741637;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v12 = *((_QWORD *)v10 + 23);
      *(_QWORD *)(v12 - 16) = sub_1C000B1F0;
      *(_QWORD *)(v12 - 8) = &Event;
      *(_BYTE *)(v12 - 69) = -32;
      v13 = *((_QWORD *)v10 + 23);
      *(_BYTE *)(v13 - 72) = *(_BYTE *)v2;
      *(_BYTE *)(v13 - 71) = *(_BYTE *)(v2 + 1);
      *(_QWORD *)(v13 - 24) = *(_QWORD *)(v2 + 48);
      *(_BYTE *)(v13 - 64) = v7;
      *(_DWORD *)(v13 - 56) = v6;
      if ( IofCallDriver((PDEVICE_OBJECT)AttachedDevice, v10) == 259 )
        KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
      v11 = *((_DWORD *)v10 + 12);
      IoFreeIrp(v10);
      if ( v11 >= 0 )
      {
        if ( v6 <= 3 )
        {
          if ( v7 )
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 400));
          else
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
          v14 = *(_DWORD *)(v4 + 48);
          if ( *(_DWORD *)(a1 + 400) )
            v15 = v14 & 0xFFFFDFFF;
          else
            v15 = v14 | 0x2000;
          *(_DWORD *)(v4 + 48) = v15;
        }
        if ( RtlCheckRegistryKey(2u, (PWSTR)L"MiniNT") < 0 && v6 == 4 )
          *(_BYTE *)(a1 + 404) = 1;
      }
    }
    else
    {
      v11 = -1073741670;
    }
    *(_DWORD *)(a2 + 48) = v11;
    IofCompleteRequest((PIRP)a2, 0);
  }
  return (unsigned int)v11;
}
