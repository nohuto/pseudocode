/*
 * XREFs of ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x140062544
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400650F0 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     memmove_0 @ 0x140039A3A (memmove_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14005809C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x1400628F0 (-GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 *     ?ScrambleString@SystemManagedAccountUtil@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x140062F6C (-ScrambleString@SystemManagedAccountUtil@@YAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wi.c)
 *     ?ValidatePassword@SystemManagedAccountUtil@@YAJPEBG@Z @ 0x140063368 (-ValidatePassword@SystemManagedAccountUtil@@YAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1400662E4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x14006635C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x14006638C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1400663C0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     GenerateRandomChars @ 0x140085874 (GenerateRandomChars.c)
 */

__int64 __fastcall SystemManagedAccountUtil::GenerateComplexPassword(
        SystemManagedAccountUtil *this,
        unsigned __int16 **a2)
{
  int RandomChars; // eax
  unsigned int v4; // edi
  __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  int v8; // eax
  const unsigned __int16 *v9; // rdx
  unsigned int v10; // ebx
  char v11; // r14
  int i; // ebx
  __int64 v13; // rdx
  int v14; // edi
  unsigned __int16 **v15; // rdx
  int ComplexSuffix; // eax
  __int64 v17; // r8
  unsigned __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r9
  SystemManagedAccountUtil *v25; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int64 v26; // [rsp+28h] [rbp-58h]
  __int64 v27; // [rsp+30h] [rbp-50h]
  _WORD v28[4]; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int128 v29; // [rsp+40h] [rbp-40h] BYREF
  __int64 v30; // [rsp+50h] [rbp-30h]
  _WORD v31[16]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *(_QWORD *)this = 0LL;
  RandomChars = GenerateRandomChars(v31, 15LL);
  v4 = RandomChars;
  if ( RandomChars >= 0 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v31[v6] );
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v7 = 2 * v6;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v25,
           v31,
           -1LL);
    v10 = v8;
    if ( v8 >= 0 )
    {
      v11 = 0;
      for ( i = 0; ; i = v14 )
      {
        v14 = SystemManagedAccountUtil::ValidatePassword(v25, v9);
        if ( v14 >= 0 )
          break;
        switch ( v14 )
        {
          case -2147022651:
            if ( i == -2147022193 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x65,
                (__int64)"internal\\onecoreuapshell\\inc\\systemmanagedaccountutil.h",
                (const char *)0x800708C5LL);
              v10 = -2147022651;
              goto LABEL_44;
            }
            v19 = GenerateRandomChars(v28, 2LL);
            v10 = v19;
            if ( v19 < 0 )
            {
              v24 = (unsigned int)v19;
              v23 = 105LL;
              goto LABEL_38;
            }
            v20 = -1LL;
            do
              ++v20;
            while ( v28[v20] );
            v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                    &v25,
                    v28);
            v10 = v21;
            if ( v21 < 0 )
            {
              v24 = (unsigned int)v21;
              v23 = 106LL;
              goto LABEL_38;
            }
            break;
          case -2147022193:
            if ( i == -2147022651 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x72,
                (__int64)"internal\\onecoreuapshell\\inc\\systemmanagedaccountutil.h",
                (const char *)0x80070A8FLL);
              v10 = -2147022193;
              goto LABEL_44;
            }
            v18 = 1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(
              &v25,
              2147945103LL);
            if ( !v26 )
            {
              v10 = -2147418113;
              v23 = 117LL;
              v24 = 2147549183LL;
LABEL_38:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v23,
                (__int64)"internal\\onecoreuapshell\\inc\\systemmanagedaccountutil.h",
                (const char *)v24);
              goto LABEL_44;
            }
            if ( v26 <= 1 )
              v18 = v26;
            memmove_0(v25, (char *)v25 + 2 * v18, 2 * (v26 - v18));
            v26 -= v18;
            *((_WORD *)v25 + v26) = 0;
            break;
          case -2147022192:
            if ( v11 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x7C,
                (__int64)"internal\\onecoreuapshell\\inc\\systemmanagedaccountutil.h",
                (const char *)0x80070A90LL);
              v10 = -2147022192;
              goto LABEL_44;
            }
            v29 = 0uLL;
            v30 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
            *((_QWORD *)&v29 + 1) = -1LL;
            v30 = -1LL;
            ComplexSuffix = SystemManagedAccountUtil::GenerateComplexSuffix((SystemManagedAccountUtil *)&v29, v15);
            v10 = ComplexSuffix;
            if ( ComplexSuffix < 0 )
            {
              v22 = 127LL;
              goto LABEL_34;
            }
            ComplexSuffix = SystemManagedAccountUtil::ScrambleString(&v29);
            v10 = ComplexSuffix;
            if ( ComplexSuffix < 0 )
            {
              v22 = 128LL;
              goto LABEL_34;
            }
            if ( v29 > __PAIR128__(-1LL, 0LL) )
            {
              v17 = -1LL;
              do
                ++v17;
              while ( *(_WORD *)(v29 + 2 * v17) );
            }
            ComplexSuffix = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                              &v25,
                              v29);
            v10 = ComplexSuffix;
            if ( ComplexSuffix < 0 )
            {
              v22 = 129LL;
LABEL_34:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v22,
                (__int64)"internal\\onecoreuapshell\\inc\\systemmanagedaccountutil.h",
                (const char *)(unsigned int)ComplexSuffix);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
              goto LABEL_44;
            }
            v11 = 1;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
            break;
          default:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x88,
              (__int64)"internal\\onecoreuapshell\\inc\\systemmanagedaccountutil.h",
              (const char *)(unsigned int)v14);
            v10 = v14;
            goto LABEL_44;
        }
      }
      v10 = 0;
      *(_QWORD *)this = v25;
      v25 = 0LL;
      v27 = 0LL;
      v26 = 0LL;
LABEL_44:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v25, v13);
      memset(v25, 0, v26);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54,
        (__int64)"internal\\onecoreuapshell\\inc\\systemmanagedaccountutil.h",
        (const char *)(unsigned int)v8);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
    memset(v31, 0, v7);
    return v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50,
      (__int64)"internal\\onecoreuapshell\\inc\\systemmanagedaccountutil.h",
      (const char *)(unsigned int)RandomChars);
    return v4;
  }
}
