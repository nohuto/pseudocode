/*
 * XREFs of _lambda_765b5454af62cdce4094ed509fddfdbf_::operator() @ 0x18011550C
 * Callers:
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x180047DA8 (-GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800AAF04 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A13CC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall lambda_765b5454af62cdce4094ed509fddfdbf_::operator()(HSTRING ***a1)
{
  int Policy; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rdx
  HSTRING *v6; // rbx
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v10[32]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v12[3]; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v13[4]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v13[0] = 1;
  v13[1] = 2;
  v11 = 0LL;
  Policy = PolicyManager_GetPolicy(L"ApplicationDefaults", L"DefaultAssociationsConfiguration", v13, &v11);
  v3 = Policy;
  if ( Policy >= 0 )
  {
    memset(v12, 0, sizeof(v12));
    if ( *(_DWORD *)(v11 + 8) == 2 )
    {
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v12,
             *(_QWORD *)(v11 + 16),
             0xFFFFFFFFFFFFFFFFuLL);
      v3 = v4;
      if ( v4 < 0 )
      {
        v5 = 689LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v5,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
          (const char *)(unsigned int)v4);
LABEL_12:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
        return v3;
      }
      if ( v12[0] )
      {
        if ( *(_WORD *)v12[0] )
        {
          v9 = v12[0];
          v6 = **a1;
          v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v10, &v9);
          v4 = WindowsDuplicateString(*(HSTRING *)(v7 + 24), v6);
          v3 = v4;
          if ( v4 < 0 )
          {
            v5 = 692LL;
            goto LABEL_10;
          }
        }
      }
    }
    v3 = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2AC,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
    (const char *)(unsigned int)Policy);
  return v3;
}
