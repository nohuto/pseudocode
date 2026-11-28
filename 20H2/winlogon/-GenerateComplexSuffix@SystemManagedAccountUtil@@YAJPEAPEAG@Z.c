/*
 * XREFs of ?GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x140068F40
 * Callers:
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x140068B88 (-GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x14003066C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _Init_thread_footer @ 0x140038ED4 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x140038F44 (_Init_thread_header.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14005D61C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x14006CB98 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x14006CC40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemManagedAccountUtil::GenerateComplexSuffix(
        SystemManagedAccountUtil *this,
        unsigned __int16 **a2)
{
  PVOID ThreadLocalStoragePointer; // rax
  unsigned int v3; // ebx
  int v5; // eax
  int v6; // edi
  __int64 v7; // rdx
  unsigned int v8; // esi
  __int64 *v9; // r14
  int v10; // eax
  __int64 v11; // r8
  unsigned __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int16 v18; // [rsp+60h] [rbp+20h] BYREF
  __int16 v19; // [rsp+62h] [rbp+22h]

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v3 = 0;
  *(_QWORD *)this = 0LL;
  if ( dword_1400C88EC > *(_DWORD *)(*(_QWORD *)ThreadLocalStoragePointer + 4LL) )
  {
    Init_thread_header(&dword_1400C88EC);
    if ( dword_1400C88EC == -1 )
    {
      qword_1400C86B8 = (__int64)L"ABCDEFGHIJKLMNOPQRSTUVWXYZ";
      qword_1400C86C0 = (__int64)L"abcdefghijklmnopqrstuvwxyz";
      qword_1400C86C8 = (__int64)L"0123456789";
      qword_1400C86D0 = (__int64)L"`~!@#$%^&*_-+=|\\{}[]:;\"'<>,.?";
      Init_thread_footer(&dword_1400C88EC);
    }
  }
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v14,
         &pPassword,
         -1LL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = 0;
    v9 = &qword_1400C86B8;
    while ( 1 )
    {
      v10 = rand();
      v11 = *v9;
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)(v11 + 2 * v12) );
      v18 = *(_WORD *)(v11 + 2 * (v10 % v12));
      v19 = 0;
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&v14, &v18);
      v6 = v5;
      if ( v5 < 0 )
        break;
      ++v8;
      ++v9;
      if ( v8 >= 4 )
      {
        *(_QWORD *)this = v14;
        v14 = 0LL;
        v16 = 0LL;
        v15 = 0LL;
        goto LABEL_14;
      }
    }
    v7 = 49LL;
  }
  else
  {
    v7 = 45LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
    (const char *)(unsigned int)v5);
  v3 = v6;
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return v3;
}
