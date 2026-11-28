/*
 * XREFs of ??$TryGetObjectByIdentifierInner@VFilterDriver@NetSetup2@@@details@NetSetup2@@YA?AV?$Optional@VFilterDriver@NetSetup2@@@01@AEBVTransactionBase@01@W4_NETSETUP_OBJECT_TYPE@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180240CC4
 * Callers:
 *     ?DisableNdisCapBindings@AlternativeSlot@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@0AEB_K@Z @ 0x18019CEE0 (-DisableNdisCapBindings@AlternativeSlot@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18019F100 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     NetSetup2::details::GetObjectWithFilterInner @ 0x1802415C4 (NetSetup2--details--GetObjectWithFilterInner.c)
 */

__int64 __fastcall NetSetup2::details::TryGetObjectByIdentifierInner<NetSetup2::FilterDriver>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 *a4)
{
  bool v6; // cf
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int128 v10; // xmm0
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-48h]
  int v14; // [rsp+40h] [rbp-40h]
  __int128 v15; // [rsp+48h] [rbp-38h]
  int v16; // [rsp+58h] [rbp-28h]
  __int64 v17; // [rsp+5Ch] [rbp-24h]
  int v18; // [rsp+64h] [rbp-1Ch]
  int v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+6Ch] [rbp-14h]
  __int64 *v21; // [rsp+70h] [rbp-10h]

  v12 = a1;
  v16 = 2;
  v6 = (unsigned __int64)a4[3] < 8;
  v17 = 0LL;
  v18 = 0;
  v7 = *((_DWORD *)a4 + 4);
  v14 = 131074;
  v15 = xmmword_18030D500;
  v19 = 18;
  v20 = 2 * v7 + 2;
  if ( !v6 )
    a4 = (__int64 *)*a4;
  v21 = a4;
  NetSetup2::details::GetObjectWithFilterInner((unsigned int)&v12, a2, a3, (_DWORD)a4);
  v8 = (unsigned int)v12;
  v9 = v13;
  if ( (_DWORD)v12 )
  {
    v10 = *(_OWORD *)(v13 + 4);
    *(_BYTE *)(a1 + 40) = 1;
    *(_QWORD *)a1 = a2;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_DWORD *)(a1 + 16) = 3;
    *(_OWORD *)(a1 + 20) = v10;
LABEL_7:
    NetSetupFreeObjects(v8, v9);
    return a1;
  }
  *(_BYTE *)(a1 + 40) = 0;
  if ( v9 )
    goto LABEL_7;
  return a1;
}
