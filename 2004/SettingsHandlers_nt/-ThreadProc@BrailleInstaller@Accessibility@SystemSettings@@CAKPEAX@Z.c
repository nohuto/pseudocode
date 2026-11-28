/*
 * XREFs of ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x18007E870
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_ @ 0x18007F0C8 (_anonymous_namespace_--DoInstallPhase__anonymous_namespace_--FodInstaller_.c)
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::DriverInstaller_ @ 0x18007F1F8 (_anonymous_namespace_--DoInstallPhase__anonymous_namespace_--DriverInstaller_.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180236554 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::BrailleInstaller::ThreadProc(_QWORD *a1)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rsi
  const char *v8; // r9
  __int64 result; // rax
  int v10; // eax
  __int64 v11; // rcx
  volatile signed __int32 *v12; // rsi
  volatile signed __int32 *v13; // rsi
  int v14; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+28h] [rbp-30h] BYREF
  __int64 v16; // [rsp+30h] [rbp-28h]
  _QWORD *v17; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v19; // [rsp+60h] [rbp+8h] BYREF
  int v20; // [rsp+68h] [rbp+10h] BYREF
  int v21; // [rsp+70h] [rbp+18h] BYREF
  int v22; // [rsp+78h] [rbp+20h] BYREF

  v16 = -2LL;
  v17 = a1;
  try
  {
    v2 = anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_();
    v5 = *a1;
    if ( v2 < 0 )
    {
      v19 = v2;
      v20 = 2;
      v6 = *(_QWORD *)(v5 + 24);
      if ( !v6 )
        std::_Xbad_function_call();
      (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v6 + 16LL))(v6, &v20, &v19);
      v7 = (volatile signed __int32 *)a1[1];
      if ( v7 )
      {
        if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
          if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
        }
      }
LABEL_8:
      operator delete(a1);
      return 0LL;
    }
    v10 = anonymous_namespace_::DoInstallPhase__anonymous_namespace_::DriverInstaller_(v4, v3, v5);
    v11 = *(_QWORD *)(*a1 + 24LL);
    if ( v10 < 0 )
    {
      v21 = v10;
      v22 = 5;
      if ( !v11 )
        std::_Xbad_function_call();
      (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v11 + 16LL))(v11, &v22, &v21);
      v12 = (volatile signed __int32 *)a1[1];
      if ( v12 )
      {
        if ( _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
          if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
        }
      }
      goto LABEL_8;
    }
    v14 = 0;
    v15 = 6;
    if ( !v11 )
      std::_Xbad_function_call();
    (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v11 + 16LL))(v11, &v15, &v14);
    v13 = (volatile signed __int32 *)a1[1];
    if ( v13 )
    {
      if ( _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
        if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
      }
    }
    operator delete(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x188,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v8);
  }
  return result;
}
