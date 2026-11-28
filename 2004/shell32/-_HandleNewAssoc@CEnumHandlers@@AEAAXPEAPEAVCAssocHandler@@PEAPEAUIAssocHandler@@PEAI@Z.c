/*
 * XREFs of ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x18002669C
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1800264D0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x180026964 (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x180026AAC (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 *     ?GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z @ 0x180026B04 (-GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z.c)
 *     ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x180026BD0 (-IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CEnumHandlers::_HandleNewAssoc(
        CEnumHandlers *this,
        struct CAssocHandler **a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  unsigned int *v4; // r12
  struct IAssocHandler **v5; // rbx
  int v8; // r15d
  CAssocHandler *v9; // r8
  struct _DPA *v10; // rcx
  int v11; // eax
  int inserted; // eax
  int v13; // edx
  __int64 v14; // rax
  CAssocHandler *Ptr; // r14
  CAssocHandler *v16; // rdi
  int (__fastcall *v17)(char *, _QWORD, PCWSTR *); // rbx
  int (__fastcall *v18)(char *, _QWORD, PCWSTR *); // rbx
  CAssocHandler *v19; // rdi
  int (__fastcall *v20)(char *, LPVOID *); // rbx
  int (__fastcall *v21)(char *, LPVOID *); // rbx
  const WCHAR *v22; // rdx
  const WCHAR *v23; // rcx
  PCWSTR v24; // [rsp+20h] [rbp-58h] BYREF
  PCWSTR v25; // [rsp+28h] [rbp-50h] BYREF
  unsigned int *v26; // [rsp+30h] [rbp-48h]
  struct IAssocHandler **v27; // [rsp+38h] [rbp-40h]
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  LPVOID v29; // [rsp+48h] [rbp-30h] BYREF
  PCWSTR psz2; // [rsp+50h] [rbp-28h] BYREF
  PCWSTR psz1; // [rsp+58h] [rbp-20h] BYREF

  v4 = a4;
  v26 = a4;
  v5 = a3;
  v27 = a3;
  *a3 = 0LL;
  v8 = 0;
  v9 = *a2;
  if ( !*a2 )
    goto LABEL_13;
  do
  {
    v10 = (struct _DPA *)*((_QWORD *)this + 102);
    v11 = v10 ? *(_DWORD *)v10 : 0;
    if ( v8 >= v11 )
      break;
    Ptr = (CAssocHandler *)g_pfn_DPA_GetPtr(v10, v8);
    if ( Ptr )
    {
      psz1 = 0LL;
      psz2 = 0LL;
      v16 = *a2;
      v17 = *(int (__fastcall **)(char *, _QWORD, PCWSTR *))(*((_QWORD *)*a2 + 8) + 32LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &psz1,
        0LL);
      if ( v17((char *)v16 + 64, 0LL, &psz1) < 0
        || (v18 = *(int (__fastcall **)(char *, _QWORD, PCWSTR *))(*((_QWORD *)Ptr + 8) + 32LL),
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              &psz2,
              0LL),
            v18((char *)Ptr + 64, 0LL, &psz2) < 0)
        || StrCmpIW(psz1, psz2) )
      {
        v29 = 0LL;
        pv = 0LL;
        v19 = *a2;
        v20 = *(int (__fastcall **)(char *, LPVOID *))(*((_QWORD *)*a2 + 7) + 32LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &v29,
          0LL);
        if ( v20((char *)v19 + 56, &v29) < 0
          || (v21 = *(int (__fastcall **)(char *, LPVOID *))(*((_QWORD *)Ptr + 7) + 32LL),
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                &pv,
                0LL),
              v21((char *)Ptr + 56, &pv) < 0) )
        {
          v25 = 0LL;
          v24 = 0LL;
          if ( (int)CAssocHandler::GetInternalName(*a2, &v25) >= 0
            && (int)CAssocHandler::GetInternalName(Ptr, &v24) >= 0 )
          {
            v22 = v24;
            v23 = v25;
            goto LABEL_43;
          }
        }
        else
        {
          v22 = (const WCHAR *)pv;
          v23 = (const WCHAR *)v29;
LABEL_43:
          if ( !StrCmpIW(v23, v22) )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
            *a2 = 0LL;
          }
        }
        if ( pv )
          CoTaskMemFree(pv);
        if ( v29 )
          CoTaskMemFree(v29);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
        *a2 = 0LL;
      }
      if ( psz2 )
        CoTaskMemFree((LPVOID)psz2);
      if ( psz1 )
        CoTaskMemFree((LPVOID)psz1);
    }
    ++v8;
    v9 = *a2;
  }
  while ( *a2 );
  v4 = v26;
  v5 = v27;
  if ( !v9 )
    goto LABEL_13;
  inserted = DPA_InsertPtr(*((HDPA *)this + 102), 0x7FFFFFFF, v9);
  v13 = -2147024882;
  if ( inserted != -1 )
    v13 = 0;
  v14 = *(_QWORD *)*a2;
  if ( v13 < 0 )
    goto LABEL_48;
  (*(void (**)(void))(v14 + 8))();
  if ( *a2
    && (*((_DWORD *)this + 203) & 1) != 0
    && (unsigned int)CAssocHandler::IsRecommendedNew(*a2, (*((_DWORD *)this + 203) & 0x4000) == 0) == 1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
    *a2 = 0LL;
  }
LABEL_13:
  if ( *a2 )
  {
    if ( (*((_DWORD *)this + 203) & 0x1000) != 0
      && !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)*a2 + 8) + 24LL))((char *)*a2 + 64) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
      *a2 = 0LL;
    }
    if ( *a2 && (unsigned int)CAssocHandler::IsRestricted(*a2) )
    {
      v14 = *(_QWORD *)*a2;
LABEL_48:
      (*(void (**)(void))(v14 + 16))();
      *a2 = 0LL;
    }
  }
  if ( ShouldSkipHandler((struct IAssocHandler *)(((unsigned __int64)*a2 + 16) & -(__int64)(*a2 != 0LL))) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
    *a2 = 0LL;
  }
  else if ( *a2 )
  {
    *v5 = (struct IAssocHandler *)((char *)*a2 + 16);
    ++*v4;
  }
}
