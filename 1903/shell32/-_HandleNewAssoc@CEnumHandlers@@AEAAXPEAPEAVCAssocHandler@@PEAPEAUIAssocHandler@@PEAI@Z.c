/*
 * XREFs of ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180004CF8
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x180004AB0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x18000499C (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 *     ?GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z @ 0x180005048 (-GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z.c)
 *     ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x180005104 (-IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     DPA_InsertPtr @ 0x1800887D0 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x180114A90 (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEnumHandlers::_HandleNewAssoc(
        CEnumHandlers *this,
        struct CAssocHandler **a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  CAssocHandler *v6; // r8
  int i; // esi
  struct _DPA *v10; // rcx
  int v11; // eax
  CAssocHandler *Ptr; // rdi
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rcx
  CAssocHandler *v15; // rcx
  int inserted; // eax
  int v17; // edx
  __int64 v18; // rax
  PCWSTR v19; // [rsp+20h] [rbp-48h] BYREF
  PCWSTR v20; // [rsp+28h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  LPVOID v22; // [rsp+38h] [rbp-30h] BYREF
  PCWSTR psz2; // [rsp+40h] [rbp-28h] BYREF
  PCWSTR psz1; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  v6 = *a2;
  for ( i = 0; v6; ++i )
  {
    v10 = (struct _DPA *)*((_QWORD *)this + 100);
    v11 = v10 ? *(_DWORD *)v10 : 0;
    if ( i >= v11 )
      break;
    Ptr = (CAssocHandler *)g_pfn_DPA_GetPtr(v10, i);
    if ( !Ptr )
      goto LABEL_27;
    psz1 = 0LL;
    psz2 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &psz1,
      0LL);
    if ( (*(int (__fastcall **)(char *, _QWORD, PCWSTR *))(*((_QWORD *)*a2 + 8) + 32LL))((char *)*a2 + 64, 0LL, &psz1) < 0
      || (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &psz2,
            0LL),
          (*(int (__fastcall **)(_QWORD *, _QWORD, PCWSTR *))(*((_QWORD *)Ptr + 8) + 32LL))(
            (_QWORD *)Ptr + 8,
            0LL,
            &psz2) < 0)
      || StrCmpIW(psz1, psz2) )
    {
      v22 = 0LL;
      pv = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v22,
        0LL);
      if ( (*(int (__fastcall **)(char *, LPVOID *))(*((_QWORD *)*a2 + 7) + 32LL))((char *)*a2 + 56, &v22) < 0
        || (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              &pv,
              0LL),
            (*(int (__fastcall **)(_QWORD *, LPVOID *))(*((_QWORD *)Ptr + 7) + 32LL))((_QWORD *)Ptr + 7, &pv) < 0) )
      {
        v15 = *a2;
        v20 = 0LL;
        v19 = 0LL;
        if ( (int)CAssocHandler::GetInternalName(v15, &v20) >= 0 && (int)CAssocHandler::GetInternalName(Ptr, &v19) >= 0 )
        {
          v13 = v19;
          v14 = v20;
          goto LABEL_17;
        }
      }
      else
      {
        v13 = (const WCHAR *)pv;
        v14 = (const WCHAR *)v22;
LABEL_17:
        if ( !StrCmpIW(v14, v13) )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
          *a2 = 0LL;
        }
      }
      if ( pv )
        CoTaskMemFree(pv);
      if ( v22 )
        CoTaskMemFree(v22);
      goto LABEL_23;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
    *a2 = 0LL;
LABEL_23:
    if ( psz2 )
      CoTaskMemFree((LPVOID)psz2);
    if ( psz1 )
      CoTaskMemFree((LPVOID)psz1);
LABEL_27:
    v6 = *a2;
  }
  if ( !v6 )
    goto LABEL_37;
  inserted = DPA_InsertPtr(*((HDPA *)this + 100), 0x7FFFFFFF, v6);
  v17 = -2147024882;
  if ( inserted != -1 )
    v17 = 0;
  v18 = *(_QWORD *)*a2;
  if ( v17 < 0 )
  {
LABEL_44:
    (*(void (**)(void))(v18 + 16))();
    *a2 = 0LL;
  }
  else
  {
    (*(void (**)(void))(v18 + 8))();
    if ( *a2
      && (*((_DWORD *)this + 199) & 1) != 0
      && (unsigned int)CAssocHandler::IsRecommendedNew(*a2, (*((_DWORD *)this + 199) & 0x4000) == 0) == 1 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
      *a2 = 0LL;
    }
LABEL_37:
    if ( *a2 )
    {
      if ( (*((_DWORD *)this + 199) & 0x1000) != 0
        && !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)*a2 + 8) + 24LL))((char *)*a2 + 64) )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
        *a2 = 0LL;
      }
      if ( *a2 && (unsigned int)CAssocHandler::IsRestricted(*a2) )
      {
        v18 = *(_QWORD *)*a2;
        goto LABEL_44;
      }
    }
  }
  if ( ShouldSkipHandler((struct IAssocHandler *)(((unsigned __int64)*a2 + 16) & -(__int64)(*a2 != 0LL))) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
    *a2 = 0LL;
  }
  else if ( *a2 )
  {
    *a3 = (struct IAssocHandler *)((char *)*a2 + 16);
    ++*a4;
  }
}
