/*
 * XREFs of FlpAddInterface @ 0x1C0192A68
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C018F0A4 (FlpProcessIsolationConfiguration.c)
 *     FlpOpenAdapterComplete @ 0x1C0194820 (FlpOpenAdapterComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     FlpAddInterfaceComplete @ 0x1C0192BD0 (FlpAddInterfaceComplete.c)
 */

__int64 __fastcall FlpAddInterface(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  ULONG_PTR Signature; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // r15
  __int64 v4; // r8
  int v5; // ebp
  __int128 v6; // xmm6
  __int64 v7; // rdx
  int v8; // eax
  int v9; // edi
  __int64 v11; // [rsp+20h] [rbp-68h]
  _QWORD v12[6]; // [rsp+30h] [rbp-58h] BYREF

  Signature = Entry[1].Signature;
  v2 = Entry + 3;
  v4 = *(_QWORD *)(Signature + 32);
  v5 = *(_DWORD *)(Signature + 976);
  v6 = *(_OWORD *)(Signature + 1256);
  v12[0] = FlAddInterfaceComplete;
  v7 = **(_QWORD **)(v4 + 304);
  v12[3] = Entry + 2;
  v8 = Entry[2].Signature;
  v12[2] = Entry;
  v12[1] = v7;
  v12[4] = Signature + 976;
  v12[5] = Entry + 3;
  *(_DWORD *)(Signature + 976) = v8;
  *(_DWORD *)(Signature + 980) = HIDWORD(Entry[2].Signature);
  *(_OWORD *)(Signature + 1256) = *(_OWORD *)&Entry[3].Signature;
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v4 + 304) + 8LL) + 8LL))(v12);
  if ( v9 == 259 )
  {
    KeWaitForSingleObject((PVOID)(Signature + 120), UserRequest, 0, 0, 0LL);
    v9 = *(_DWORD *)(Signature + 144);
  }
  *(_DWORD *)(Signature + 980) = 0;
  *(_DWORD *)(Signature + 976) = v5;
  *(_OWORD *)(Signature + 1256) = v6;
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      LODWORD(v11) = v9;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x19u,
        (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
        (int)Entry[2].Linkage.Blink,
        v11);
    }
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&Entry[1]);
    if ( Entry == *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(Entry[1].Signature + 192) )
      *(_QWORD *)(Signature + 200) = v2->Linkage.Flink;
    return (unsigned int)FlpAddInterfaceComplete(Entry);
  }
  return (unsigned int)v9;
}
