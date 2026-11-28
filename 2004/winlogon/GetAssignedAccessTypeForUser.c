/*
 * XREFs of GetAssignedAccessTypeForUser @ 0x1400063E0
 * Callers:
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x1400062D8 (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 * Callees:
 *     ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140006800 (-CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140006880 (-CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140006910 (-CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x140006C20 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ @ 0x140006DF0 (-GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x14000F334 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??3@YAXPEAX@Z @ 0x140038D08 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x140038D14 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x14003CBE0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14005D6E4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x14005DFC4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ @ 0x140097204 (--1-$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U-$default_delet.c)
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1400973E8 (--0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x140097680 (-GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEB.c)
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x1400977CC (-GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJ.c)
 */

__int64 __fastcall GetAssignedAccessTypeForUser(
        unsigned __int16 *a1,
        char a2,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a3)
{
  LPVOID *v3; // rax
  LPVOID *v4; // r13
  LPVOID *v5; // r14
  int v6; // eax
  const char *v7; // r9
  const void *v8; // rbx
  __int64 v9; // rcx
  _WORD *v10; // rax
  rsize_t v11; // rsi
  char *v12; // rax
  char *v13; // rdi
  void *v14; // rsi
  void *v15; // rbx
  void *v16; // rdi
  __int128 *v17; // r15
  unsigned __int8 (__fastcall ***v18)(_QWORD, unsigned __int16 *); // r12
  void *v19; // rsi
  void *v20; // rbx
  void *v21; // rdi
  __int128 *v22; // r15
  __int64 v23; // r12
  void *v24; // rsi
  void *v25; // rbx
  void *v26; // rdi
  __int128 *v27; // r15
  __int64 v28; // r12
  unsigned int v29; // ebx
  void **p_Source; // rcx
  int AssignedAccessTypeForUserWithoutGroup; // eax
  int v33; // [rsp+20h] [rbp-E0h]
  __int128 Source; // [rsp+28h] [rbp-D8h] BYREF
  void *v35; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v36; // [rsp+40h] [rbp-C0h]
  enum Windows::Internal::AssignedAccess::AssignedAccessType *v37; // [rsp+48h] [rbp-B8h]
  _QWORD v38[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v39[8]; // [rsp+60h] [rbp-A0h] BYREF
  void **v40; // [rsp+68h] [rbp-98h] BYREF
  __int128 v41; // [rsp+70h] [rbp-90h]
  void ***v42; // [rsp+D0h] [rbp-30h]
  __int128 v43; // [rsp+D8h] [rbp-28h] BYREF
  void *v44; // [rsp+E8h] [rbp-18h]
  _QWORD v45[2]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v36 = a1;
  v37 = a3;
  LOBYTE(v33) = a2;
  v3 = (LPVOID *)operator new(0x20uLL);
  v4 = v3;
  if ( v3 )
  {
    v3[3] = 0LL;
    *v3 = 0LL;
    v3[1] = 0LL;
    v3[2] = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = v4;
  if ( !v4 )
    goto LABEL_45;
  *(_QWORD *)&Source = 0LL;
  *((_QWORD *)&Source + 1) = L"AssignedAccessConfiguration";
  v35 = L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration";
  *(_QWORD *)&v43 = &v35;
  *((_QWORD *)&v43 + 1) = (char *)&Source + 8;
  v40 = &wistd::__function::__func<_lambda_c77ebd57e75c5492ee747e3492d1d178_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v42 = &v40;
  v41 = v43;
  v6 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         &Source,
         v39);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\persistentlocationhelper.h",
      (const char *)(unsigned int)v6,
      v33);
    if ( (_QWORD)Source )
      CoTaskMemFree((LPVOID)Source);
    goto LABEL_45;
  }
  v8 = (const void *)Source;
  if ( !(_QWORD)Source )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xCAC,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
      v7);
    __debugbreak();
  }
  v9 = 0x7FFFFFFFLL;
  v10 = (_WORD *)Source;
  do
  {
    if ( !*v10 )
      break;
    ++v10;
    --v9;
  }
  while ( v9 );
  v11 = 2 * ((__int64)((__int64)v10 - Source) >> 1);
  v12 = (char *)CoTaskMemAlloc(v11 + 2);
  v13 = v12;
  if ( !v12 )
  {
LABEL_45:
    v5 = 0LL;
    if ( v4 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v4);
      operator delete(v4);
    }
    v29 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x8000FFFFLL,
      v33);
    goto LABEL_37;
  }
  memcpy_s(v12, v11 + 2, v8, v11);
  *(_WORD *)&v13[v11] = 0;
  if ( *v4 )
    CoTaskMemFree(*v4);
  *v4 = v13;
  v4[2] = (LPVOID)-1LL;
  v4[1] = (LPVOID)-1LL;
  *((_DWORD *)v4 + 6) = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::GetStoreVersion((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *)v4);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v35);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance((char *)&Source + 8);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&Source);
  v14 = v35;
  if ( v35 )
  {
    v15 = (void *)*((_QWORD *)&Source + 1);
    if ( *((_QWORD *)&Source + 1) )
    {
      v16 = (void *)Source;
      if ( (_QWORD)Source )
      {
        *(_QWORD *)&v43 = v35;
        v17 = &v43;
        *((_QWORD *)&v43 + 1) = *((_QWORD *)&Source + 1);
        v44 = (void *)Source;
        while ( 1 )
        {
          v18 = *(unsigned __int8 (__fastcall ****)(_QWORD, unsigned __int16 *))v17;
          if ( *((_DWORD *)v4 + 6) <= (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v17 + 24LL))(*(_QWORD *)v17) )
          {
            if ( (**v18)(v18, v36) )
              break;
          }
          v17 = (__int128 *)((char *)v17 + 8);
          if ( v17 == (__int128 *)v45 )
          {
            operator delete(v16);
            operator delete(v15);
            operator delete(v14);
            goto LABEL_20;
          }
        }
        wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&Source);
        wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((char *)&Source + 8);
        p_Source = &v35;
        goto LABEL_53;
      }
    }
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&Source);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((char *)&Source + 8);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v35);
LABEL_20:
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&Source);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance((char *)&Source + 8);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&v35);
  v19 = (void *)Source;
  if ( (_QWORD)Source )
  {
    v20 = (void *)*((_QWORD *)&Source + 1);
    if ( *((_QWORD *)&Source + 1) )
    {
      v21 = v35;
      if ( v35 )
      {
        v43 = Source;
        v22 = &v43;
        v44 = v35;
        while ( 1 )
        {
          v23 = *(_QWORD *)v22;
          if ( *((_DWORD *)v4 + 6) <= (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v22 + 24LL))(*(_QWORD *)v22) )
          {
            if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23) )
              goto LABEL_52;
          }
          v22 = (__int128 *)((char *)v22 + 8);
          if ( v22 == (__int128 *)v45 )
          {
            operator delete(v21);
            operator delete(v20);
            operator delete(v19);
            goto LABEL_28;
          }
        }
      }
    }
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v35);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((char *)&Source + 8);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&Source);
LABEL_28:
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&Source);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance((char *)&Source + 8);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&v35);
  v24 = (void *)Source;
  if ( (_QWORD)Source )
  {
    v25 = (void *)*((_QWORD *)&Source + 1);
    if ( *((_QWORD *)&Source + 1) )
    {
      v26 = v35;
      if ( v35 )
      {
        v43 = Source;
        v27 = &v43;
        v44 = v35;
        while ( 1 )
        {
          v28 = *(_QWORD *)v27;
          if ( *((_DWORD *)v4 + 6) <= (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v27 + 24LL))(*(_QWORD *)v27) )
          {
            if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28) )
              break;
          }
          v27 = (__int128 *)((char *)v27 + 8);
          if ( v27 == (__int128 *)v45 )
          {
            operator delete(v26);
            operator delete(v25);
            operator delete(v24);
            goto LABEL_36;
          }
        }
LABEL_52:
        wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v35);
        wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((char *)&Source + 8);
        p_Source = (void **)&Source;
LABEL_53:
        wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(p_Source);
        Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper((Windows::Internal::AssignedAccess::AAManagerHelper *)v38);
        if ( (_BYTE)v33 )
          AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithoutGroup(
                                                    (Windows::Internal::AssignedAccess::AAManagerHelper *)v38,
                                                    v36,
                                                    v37);
        else
          AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithGroup(
                                                    (Windows::Internal::AssignedAccess::AAManagerHelper *)v38,
                                                    v36,
                                                    v37);
        v29 = AssignedAccessTypeForUserWithoutGroup;
        if ( AssignedAccessTypeForUserWithoutGroup >= 0 )
          v29 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x33,
            (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
            (const char *)(unsigned int)AssignedAccessTypeForUserWithoutGroup,
            v33);
        if ( v38[0] )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v38[0] + 16LL))(v38[0]);
        goto LABEL_37;
      }
    }
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&v35);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>((char *)&Source + 8);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::~unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(&Source);
LABEL_36:
  v29 = 0;
  *(_DWORD *)v37 = 0;
LABEL_37:
  if ( v5 )
  {
    if ( *v5 )
    {
      CoTaskMemFree(*v5);
      *v5 = 0LL;
    }
    v5[1] = 0LL;
    v5[2] = 0LL;
    operator delete(v5);
  }
  return v29;
}
