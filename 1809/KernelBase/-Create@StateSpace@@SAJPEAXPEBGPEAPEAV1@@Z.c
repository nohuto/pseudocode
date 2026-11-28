/*
 * XREFs of ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180019EA4
 * Callers:
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18000B2E4 (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     OpenStateExplicit @ 0x180019E40 (OpenStateExplicit.c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18000D064 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x18000D238 (_TlgWrite.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180019F7C (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18001D3E0 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001E374 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180078250 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 __fastcall StateSpace::Create(void *a1, const unsigned __int16 *a2, struct StateSpace **a3)
{
  unsigned __int16 *v3; // rsi
  int UserSidFromToken; // eax
  int v7; // edi
  PVOID v8; // rbx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  TraceLoggingHProvider v14; // r10
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  UINT32 cData; // [rsp+20h] [rbp-59h]
  int v18; // [rsp+30h] [rbp-49h] BYREF
  PVOID P; // [rsp+38h] [rbp-41h] BYREF
  __int64 v20; // [rsp+40h] [rbp-39h] BYREF
  PVOID v21; // [rsp+48h] [rbp-31h]
  int v22; // [rsp+50h] [rbp-29h]
  _BYTE pData[32]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v24[16]; // [rsp+80h] [rbp+7h] BYREF
  int *v25; // [rsp+90h] [rbp+17h]
  int v26; // [rsp+98h] [rbp+1Fh]
  int v27; // [rsp+9Ch] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = 0LL;
  v22 = 0;
  P = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  UserSidFromToken = Common::SidHelper::GetUserSidFromToken(a1, &P);
  v7 = UserSidFromToken;
  if ( UserSidFromToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserSidFromToken,
      cData);
    Common::GlobalHeap::Free(P);
  }
  else
  {
    v8 = P;
    v9 = Common::SidHelper::ConvertSidToString(P, (struct Common::StringBuffer *)&v20);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8C,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v9,
        cData);
      Common::GlobalHeap::Free(v8);
    }
    else
    {
      Common::GlobalHeap::Free(v8);
      v7 = 0;
    }
    v3 = (unsigned __int16 *)v21;
  }
  v18 = v7;
  if ( v7 >= 0 )
  {
    v11 = StateSpace::Create(v3, a2, a3);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v12 = 0;
      goto LABEL_8;
    }
    v15 = (unsigned int)v11;
    v16 = 150LL;
    goto LABEL_18;
  }
  if ( *(_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                    v10,
                    (void (__cdecl *)())lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1] > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, a2);
    v27 = 0;
    v25 = &v18;
    v26 = 4;
    TlgWrite(v14, &unk_1802344E7, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v12 = v18;
  if ( v18 < 0 )
  {
    v15 = (unsigned int)v18;
    v16 = 147LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v15,
      cData);
  }
LABEL_8:
  if ( v3 )
    Common::GlobalHeap::Free(v3);
  return v12;
}
