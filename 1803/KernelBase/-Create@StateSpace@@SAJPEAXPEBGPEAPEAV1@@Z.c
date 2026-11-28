/*
 * XREFs of ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x1800281C4
 * Callers:
 *     OpenStateExplicit @ 0x180028470 (OpenStateExplicit.c)
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x1800719FC (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18002834C (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x1800285C0 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x180028768 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18003E1E4 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180040138 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     _TlgCreateWsz @ 0x1800654E4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall StateSpace::Create(void *a1, const unsigned __int16 *a2, struct StateSpace **a3)
{
  unsigned __int16 *v3; // rsi
  int UserSidFromToken; // eax
  int v7; // edi
  __int64 v8; // rcx
  PVOID v9; // rbx
  int v10; // eax
  TraceLoggingHProvider v11; // r10
  unsigned int v12; // ebx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  UINT32 cData; // [rsp+20h] [rbp-59h]
  int v18; // [rsp+30h] [rbp-49h] BYREF
  PVOID P; // [rsp+38h] [rbp-41h] BYREF
  __int64 v20; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int16 *v21; // [rsp+48h] [rbp-31h]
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
  if ( UserSidFromToken >= 0 )
  {
    v9 = P;
    v10 = Common::SidHelper::ConvertSidToString(P, (struct Common::StringBuffer *)&v20);
    v7 = v10;
    if ( v10 >= 0 )
    {
      Common::GlobalHeap::Free(v9);
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8C,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v10,
        cData);
      Common::GlobalHeap::Free(v9);
    }
    v3 = v21;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserSidFromToken,
      cData);
    Common::GlobalHeap::Free(P);
  }
  v18 = v7;
  if ( v7 >= 0 )
  {
    v15 = StateSpace::Create(v3, a2, a3);
    v12 = v15;
    if ( v15 < 0 )
    {
      v13 = (unsigned int)v15;
      v14 = 150LL;
      goto LABEL_14;
    }
    v12 = 0;
  }
  else
  {
    if ( **(_DWORD **)(wil::details::static_lazy<StateManagerTelemetry>::get(
                         v8,
                         lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)
                     + 8) > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, a2);
      v27 = 0;
      v25 = &v18;
      v26 = 4;
      TlgWrite(v11, &unk_18020B7F7, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v12 = v18;
    if ( v18 < 0 )
    {
      v13 = (unsigned int)v18;
      v14 = 147LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)v13,
        cData);
    }
  }
  if ( v3 )
    Common::GlobalHeap::Free(v3);
  return v12;
}
