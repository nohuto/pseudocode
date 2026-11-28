/*
 * XREFs of ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x18032928C
 * Callers:
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180328FE0 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180034970 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     IDLData_InitializeClipboardFormats @ 0x1800416FC (IDLData_InitializeClipboardFormats.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180048520 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x1801967D0 (DragQueryFileAorW.c)
 *     ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x1801C3414 (-DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x180206E1C (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 *     App_IsLFNAware @ 0x1802425EC (App_IsLFNAware.c)
 */

__int64 __fastcall CExeDropTarget::_GetParameters(
        const WCHAR *this,
        struct IDataObject *a2,
        unsigned __int16 **a3,
        char *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v7; // esi
  unsigned __int64 v10; // rbx
  int v12; // ebx
  int v13; // edi
  _BOOL8 IsLFNAware; // r14
  void *v15; // rcx
  int i; // edi
  signed int v17; // ecx
  __int64 v18; // r8
  unsigned __int16 *v19; // rax
  __int64 v20; // rdx
  unsigned __int16 *v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  char *v24; // rdx
  unsigned __int16 v25; // ax
  unsigned __int16 *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  const WCHAR *v29; // r8
  unsigned __int16 *v30; // rbx
  __int64 v32; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v33; // [rsp+30h] [rbp-D0h] BYREF
  STGMEDIUM v34; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v35; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h]
  int v37; // [rsp+60h] [rbp-A0h]
  int v38; // [rsp+64h] [rbp-9Ch]
  int v39; // [rsp+68h] [rbp-98h]
  LPCWCH v40; // [rsp+70h] [rbp-90h] BYREF
  int v41; // [rsp+78h] [rbp-88h]
  __int64 v42; // [rsp+80h] [rbp-80h]
  int v43; // [rsp+88h] [rbp-78h]
  char *v44; // [rsp+90h] [rbp-70h] BYREF
  WCHAR sz[264]; // [rsp+A0h] [rbp-60h] BYREF

  *a3 = 0LL;
  v7 = 0;
  v36 = 0LL;
  v37 = 1;
  v10 = -1LL;
  v39 = 1;
  v38 = -1;
  v35 = 15;
  memset(&v34, 0, sizeof(v34));
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))a2->lpVtbl->GetData)(a2, &v35, &v34) < 0 )
  {
    IDLData_InitializeClipboardFormats();
    v33 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v33,
      0LL);
    if ( (int)DataObj_GetString(a2, word_18067B51C, (size_t *)&v33) < 0 )
    {
      v30 = v33;
    }
    else
    {
      v40 = 0LL;
      v29 = this + 22;
      v41 = -1;
      v42 = 0LL;
      v43 = -1;
      v44 = 0LL;
      do
        ++v10;
      while ( v29[v10] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v28, v27, v29, v10, v32, &v44) >= 0
        && (unsigned int)CAppPathReader::WantsUrlForCacheFile(&v40, 0) )
      {
        v7 = 1;
        *a3 = v33;
        v30 = 0LL;
        *a6 = 4;
      }
      else
      {
        v30 = v33;
      }
      CAppPathReader::~CAppPathReader((CAppPathReader *)&v40);
    }
    if ( v30 )
      CoTaskMemFree(v30);
  }
  else
  {
    v12 = 0;
    v13 = 0;
    IsLFNAware = App_IsLFNAware(this + 22);
    while ( (unsigned int)DragQueryFileAorW(v34.hBitmap, v13, (char *)sz, 0x104u, 0, 0) )
    {
      if ( !v13 )
      {
        StringCchCopyW(a4, 260LL, (char *)sz);
        PathRemoveFileSpecW((LPWSTR)a4);
      }
      if ( IsLFNAware )
        PathQuoteSpacesW(sz);
      else
        GetShortPathNameW(sz, sz, 0x104u);
      v12 += lstrlenW(sz) + 2;
      ++v13;
    }
    if ( v12 && _AllocArray<unsigned short,CTCoAllocPolicy>(v15, 1u, v12, (void **)a3) >= 0 )
    {
      for ( i = 0; (unsigned int)DragQueryFileAorW(v34.hBitmap, i, (char *)sz, 0x104u, 0, 0); ++i )
      {
        if ( IsLFNAware )
          PathQuoteSpacesW(sz);
        else
          GetShortPathNameW(sz, sz, 0x104u);
        if ( i )
        {
          v17 = 0;
          if ( (unsigned __int64)(v12 - 1LL) > 0x7FFFFFFE )
            v17 = -2147024809;
          if ( v17 < 0 )
            goto LABEL_26;
          v18 = v12;
          v19 = *a3;
          do
          {
            if ( !*v19 )
              break;
            ++v19;
            --v18;
          }
          while ( v18 );
          v17 = v18 == 0 ? 0x80070057 : 0;
          if ( v18 )
            v20 = v12 - v18;
          else
LABEL_26:
            v20 = 0LL;
          if ( v17 >= 0 )
          {
            v21 = &(*a3)[v20];
            v22 = v12 - v20;
            if ( v12 != v20 )
            {
              v23 = 2147483646LL;
              v24 = (char *)((char *)L" " - (char *)v21);
              do
              {
                if ( !v23 )
                  break;
                v25 = *(unsigned __int16 *)((char *)v21 + (_QWORD)v24);
                if ( !v25 )
                  break;
                *v21 = v25;
                --v23;
                ++v21;
                --v22;
              }
              while ( v22 );
            }
            v26 = v21 - 1;
            if ( v22 )
              v26 = v21;
            *v26 = 0;
          }
        }
        StringCchCatW(*a3, v12, (char *)sz);
      }
      v7 = 1;
      *a6 = 1;
    }
  }
  ReleaseStgMedium(&v34);
  return v7;
}
