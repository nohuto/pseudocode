/*
 * XREFs of ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804CD884
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CD664 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     INamedPropertyStore_GetString @ 0x1800AB394 (INamedPropertyStore_GetString.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z @ 0x1804CCB64 (-CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x1804CE9D4 (-_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z.c)
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x1804CEC40 (-_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     INamedPropertyStore_SetBool @ 0x1804EEE9C (INamedPropertyStore_SetBool.c)
 */

__int64 __fastcall COpenSearchLocationCreator::_FinalizeLocation(COpenSearchLocationCreator *this)
{
  int v2; // edi
  __int64 v3; // rcx
  int String; // eax
  void *v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  void *v9; // rcx
  int v10; // eax
  int v11; // r15d
  __int64 i; // r12
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // r14
  COpenSearchLocationCreator *v16; // rcx
  struct IUnknown *v17; // rdx
  int v18; // eax
  unsigned __int16 *v19; // rbx
  __int64 v20; // rcx
  void (__fastcall ***v21)(_QWORD, GUID *, unsigned __int16 **); // rcx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  HRESULT v25; // ebx
  __int64 *v26; // rcx
  __int64 v27; // rax
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int16 *v31; // [rsp+40h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 2) )
  {
    v3 = *((_QWORD *)this + 4);
    pv = 0LL;
    String = INamedPropertyStore_GetString(v3, (__int64)L"OpenSearchQueryTemplate", (PWSTR *)&pv);
    v5 = pv;
    v2 = String;
    if ( String >= 0 && *(_WORD *)pv )
    {
      v6 = COpenSearchLocationCreator::_ValidateTemplate(this, (const unsigned __int16 *)pv);
      v5 = pv;
      v2 = v6;
    }
    pv = 0LL;
    CoTaskMemFree(v5);
    if ( v2 >= 0 )
    {
      v7 = *((_QWORD *)this + 4);
      pv = 0LL;
      v8 = INamedPropertyStore_GetString(v7, (__int64)L"OpenSearchListTemplate", (PWSTR *)&pv);
      v9 = pv;
      v2 = v8;
      if ( v8 >= 0 && *(_WORD *)pv )
      {
        v10 = COpenSearchLocationCreator::_ValidateTemplate(this, (const unsigned __int16 *)pv);
        v9 = pv;
        v2 = v10;
      }
      pv = 0LL;
      CoTaskMemFree(v9);
      if ( v2 >= 0 )
      {
        v11 = 0;
        for ( i = 0LL; ; i += 8LL )
        {
          v13 = *((_QWORD *)this + 6);
          v14 = v13 ? *(_DWORD *)v13 : 0;
          if ( v11 >= v14 )
            break;
          v15 = *(_QWORD *)(i + *(_QWORD *)(v13 + 8));
          if ( !StrCmpCW(*((LPCWSTR *)this + 2), *(LPCWSTR *)v15) )
          {
            v17 = *(struct IUnknown **)(v15 + 8);
            if ( v17 )
            {
              v31 = 0LL;
              v18 = COpenSearchLocationCreator::_WriteFragmentToString(v16, v17, &v31);
              v19 = v31;
              v2 = v18;
              if ( v18 >= 0 )
              {
                v20 = *((_QWORD *)this + 4);
                *(_OWORD *)&pvar.decVal.Lo32 = (unsigned __int64)v31;
                *(_QWORD *)&pvar.vt = 31LL;
                v2 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v20 + 32LL))(
                       v20,
                       L"PropertyMap",
                       &pvar);
              }
              CoTaskMemFree(v19);
            }
            if ( v2 >= 0 )
            {
              v21 = *(void (__fastcall ****)(_QWORD, GUID *, unsigned __int16 **))(v15 + 16);
              if ( v21 )
              {
                v31 = 0LL;
                (**v21)(v21, &GUID_7c9d26b6_c493_49b3_b66a_80bef106286b, &v31);
                pv = 0LL;
                v2 = (*(__int64 (__fastcall **)(unsigned __int16 *, GUID *, LPVOID *))(*(_QWORD *)v31 + 24LL))(
                       v31,
                       &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                       &pv);
                if ( v2 >= 0 )
                  v2 = CopyNamedPropertyStore(
                         *((struct INamedPropertyStore **)this + 4),
                         (struct INamedPropertyStore *)pv);
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pv);
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v31);
              }
              if ( v2 >= 0 && *(_DWORD *)(v15 + 24) )
                INamedPropertyStore_SetBool(*((_QWORD *)this + 4), L"LinkIsFilePath");
            }
          }
          ++v11;
        }
        if ( v2 >= 0 )
        {
          v22 = *((_QWORD *)this + 4);
          memset(&pvar, 0, sizeof(pvar));
          if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v22 + 24LL))(
                 v22,
                 L"DataSourceCLSID",
                 &pvar) >= 0 )
          {
            v23 = v2;
            if ( pvar.vt )
              v23 = -2147286953;
            v2 = v23;
          }
          PropVariantClear(&pvar);
          if ( v2 >= 0 )
          {
            v24 = *((_QWORD *)this + 4);
            LODWORD(pv) = 0;
            memset(&pvar, 0, sizeof(pvar));
            if ( (*(int (__fastcall **)(__int64, const WCHAR *, PROPVARIANT *))(*(_QWORD *)v24 + 24LL))(
                   v24,
                   L"MaximumResultCount",
                   &pvar) < 0
              || (v25 = PropVariantToUInt32(&pvar, (ULONG *)&pv), PropVariantClear(&pvar), v25 < 0)
              || !(_DWORD)pv )
            {
              v26 = (__int64 *)*((_QWORD *)this + 4);
              *(_OWORD *)&pvar.vt = 0x13uLL;
              pvar.bstrblobVal.pData = 0LL;
              v27 = *v26;
              pvar.lVal = 100;
              return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, const WCHAR *, PROPVARIANT *))(v27 + 32))(
                                     v26,
                                     L"MaximumResultCount",
                                     &pvar);
            }
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147286953;
  }
  return (unsigned int)v2;
}
