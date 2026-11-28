/*
 * XREFs of GetAssignedAccessTypeForUser @ 0x1400295D0
 * Callers:
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x1400294DC (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 * Callees:
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140029A00 (-CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140029B20 (-CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140029BA0 (-CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x140029D60 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ @ 0x140029F24 (-GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ.c)
 *     ??3@YAXPEAX@Z @ 0x140035624 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x140035630 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003892C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x140039A70 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14005809C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x140058798 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x14006638C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ @ 0x14008B68C (--1-$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U-$default_delet.c)
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x14008B864 (--0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x14008BAEC (-GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEB.c)
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x14008BC30 (-GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJ.c)
 */

__int64 __fastcall GetAssignedAccessTypeForUser(
        unsigned __int16 *a1,
        char a2,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a3)
{
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *v3; // rax
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *v4; // rbx
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *v5; // r14
  int v6; // eax
  const char *v7; // r9
  void *v8; // rbx
  __int64 v9; // rdi
  char *v10; // rax
  __int64 v11; // rcx
  rsize_t v12; // r15
  char *v13; // rax
  char *v14; // rsi
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  void *v17; // rsi
  const wchar_t *v18; // rax
  rsize_t v19; // r15
  wchar_t *v20; // rax
  const wchar_t *v21; // rdi
  void *v22; // rcx
  void *v23; // rbx
  void *v24; // rdi
  void **v25; // r15
  unsigned __int8 (__fastcall ***v26)(_QWORD, unsigned __int16 *); // r12
  unsigned int v27; // eax
  void *v28; // rsi
  void *v29; // rbx
  void *v30; // rdi
  void **v31; // r15
  void *v32; // r12
  unsigned int v33; // eax
  unsigned int v34; // ebx
  void **p_Block; // rcx
  int AssignedAccessTypeForUserWithoutGroup; // eax
  int v38; // [rsp+20h] [rbp-E0h]
  void *Source; // [rsp+28h] [rbp-D8h] BYREF
  void *Block; // [rsp+30h] [rbp-D0h] BYREF
  void *v41; // [rsp+38h] [rbp-C8h] BYREF
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *v42; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v43; // [rsp+48h] [rbp-B8h]
  enum Windows::Internal::AssignedAccess::AssignedAccessType *v44; // [rsp+50h] [rbp-B0h]
  const wchar_t *v45; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v46; // [rsp+60h] [rbp-A0h]
  _QWORD v47[3]; // [rsp+70h] [rbp-90h] BYREF
  char v48[8]; // [rsp+88h] [rbp-78h] BYREF
  __int64 (__fastcall **v49)(); // [rsp+90h] [rbp-70h] BYREF
  __int128 v50; // [rsp+98h] [rbp-68h]
  __int64 (__fastcall ***v51)(); // [rsp+F8h] [rbp-8h]
  void *v52; // [rsp+100h] [rbp+0h] BYREF
  void *v53; // [rsp+108h] [rbp+8h]
  void *v54; // [rsp+110h] [rbp+10h]
  __int64 v55; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v43 = a1;
  v44 = a3;
  LOBYTE(v38) = a2;
  v3 = (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *)operator new(0x20uLL);
  v42 = v3;
  v4 = v3;
  if ( v3 )
  {
    *((_QWORD *)v3 + 3) = 0LL;
    *(_QWORD *)v3 = 0LL;
    *((_QWORD *)v3 + 1) = 0LL;
    *((_QWORD *)v3 + 2) = 0LL;
  }
  else
  {
    v4 = 0LL;
    v42 = 0LL;
  }
  v5 = v4;
  if ( !v4 )
    goto LABEL_51;
  v41 = 0LL;
  v45 = L"AssignedAccessConfiguration";
  Source = 0LL;
  Block = L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration";
  *(_QWORD *)&v46 = &Block;
  *((_QWORD *)&v46 + 1) = &v45;
  v49 = off_14008C288;
  v51 = &v49;
  v50 = v46;
  v6 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         &Source,
         v48);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\persistentlocationhelper.h",
      (const char *)(unsigned int)v6,
      v38);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&Source);
LABEL_50:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v41);
LABEL_51:
    v5 = 0LL;
    if ( v4 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v4);
      operator delete(v4);
    }
    v34 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x8000FFFFLL,
      v38);
    goto LABEL_43;
  }
  v8 = Source;
  if ( !Source )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC76,
      (unsigned int)"internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
      v7);
    __debugbreak();
  }
  v9 = 0x7FFFFFFFLL;
  v10 = (char *)Source;
  v11 = 0x7FFFFFFFLL;
  do
  {
    if ( !*(_WORD *)v10 )
      break;
    v10 += 2;
    --v11;
  }
  while ( v11 );
  v12 = 2 * ((v10 - (_BYTE *)Source) >> 1);
  v13 = (char *)CoTaskMemAlloc(v12 + 2);
  v14 = v13;
  if ( v13 )
  {
    memcpy_s(v13, v12 + 2, v8, v12);
    *(_WORD *)&v14[v12] = 0;
  }
  v4 = v42;
  v41 = v14;
  if ( !v14 )
    goto LABEL_50;
  if ( *(_QWORD *)v42 )
    CoTaskMemFree(*(LPVOID *)v42);
  *(_QWORD *)v4 = v14;
  *((_QWORD *)v4 + 2) = -1LL;
  *((_QWORD *)v4 + 1) = -1LL;
  *((_DWORD *)v4 + 6) = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::GetStoreVersion(v4);
  v15 = operator new(0x20uLL);
  v16 = v15;
  if ( v15 )
  {
    v15[2] = 0LL;
    v15[3] = 0LL;
    *v15 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
    v15[1] = 0LL;
    v15[2] = 0LL;
    v15[3] = 0LL;
  }
  else
  {
    v16 = 0LL;
  }
  v17 = v16;
  if ( !v16 )
    goto LABEL_57;
  v47[2] = 0LL;
  *(_QWORD *)&v46 = L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown";
  v18 = L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown";
  do
  {
    if ( !*v18 )
      break;
    ++v18;
    --v9;
  }
  while ( v9 );
  v19 = 2 * (v18 - L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown");
  v20 = (wchar_t *)CoTaskMemAlloc(v19 + 2);
  v21 = v20;
  if ( v20 )
  {
    memcpy_s(v20, v19 + 2, L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown", v19);
    v21[v19 / 2] = 0;
  }
  v45 = v21;
  if ( !v21 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v45);
LABEL_57:
    v17 = 0LL;
    if ( v16 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v16 + 1);
      operator delete(v16);
    }
    goto LABEL_26;
  }
  v22 = (void *)v16[1];
  if ( v22 )
    CoTaskMemFree(v22);
  v16[1] = v21;
  v16[3] = -1LL;
  v16[2] = -1LL;
LABEL_26:
  v41 = v17;
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance(&Block);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&Source);
  if ( v17 )
  {
    v23 = Block;
    if ( Block )
    {
      v24 = Source;
      if ( Source )
      {
        v52 = v17;
        v25 = &v52;
        v53 = Block;
        v54 = Source;
        while ( 1 )
        {
          v26 = (unsigned __int8 (__fastcall ***)(_QWORD, unsigned __int16 *))*v25;
          v27 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)*v25 + 16LL))(*v25);
          if ( *((_DWORD *)v42 + 6) <= v27 )
          {
            if ( (**v26)(v26, v43) )
              break;
          }
          if ( ++v25 == (void **)&v55 )
          {
            operator delete(v24);
            operator delete(v23);
            operator delete(v17);
            goto LABEL_34;
          }
        }
        wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&Source);
        p_Block = &Block;
        goto LABEL_62;
      }
    }
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&Source);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&Block);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v41);
LABEL_34:
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v41);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance(&Source);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&Block);
  v28 = v41;
  if ( v41 )
  {
    v29 = Source;
    if ( Source )
    {
      v30 = Block;
      if ( Block )
      {
        v52 = v41;
        v31 = &v52;
        v53 = Source;
        v54 = Block;
        while ( 1 )
        {
          v32 = *v31;
          v33 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)*v31 + 16LL))(*v31);
          if ( *((_DWORD *)v42 + 6) <= v33 )
          {
            if ( (*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)v32 + 8LL))(v32) )
              break;
          }
          if ( ++v31 == (void **)&v55 )
          {
            operator delete(v30);
            operator delete(v29);
            operator delete(v28);
            goto LABEL_42;
          }
        }
        wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&Block);
        p_Block = &Source;
LABEL_62:
        wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(p_Block);
        wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v41);
        Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper((Windows::Internal::AssignedAccess::AAManagerHelper *)v47);
        if ( (_BYTE)v38 )
          AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithoutGroup(
                                                    (Windows::Internal::AssignedAccess::AAManagerHelper *)v47,
                                                    v43,
                                                    v44);
        else
          AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithGroup(
                                                    (Windows::Internal::AssignedAccess::AAManagerHelper *)v47,
                                                    v43,
                                                    v44);
        v34 = AssignedAccessTypeForUserWithoutGroup;
        if ( AssignedAccessTypeForUserWithoutGroup >= 0 )
          v34 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x34,
            (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
            (const char *)(unsigned int)AssignedAccessTypeForUserWithoutGroup,
            v38);
        if ( v47[0] )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v47[0] + 16LL))(v47[0]);
        goto LABEL_43;
      }
    }
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&Block);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&Source);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v41);
LABEL_42:
  v34 = 0;
  *(_DWORD *)v44 = 0;
LABEL_43:
  if ( v5 )
  {
    if ( *(_QWORD *)v5 )
    {
      CoTaskMemFree(*(LPVOID *)v5);
      *(_QWORD *)v5 = 0LL;
    }
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    operator delete(v5);
  }
  return v34;
}
