/*
 * XREFs of ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E6DD8
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x1800052C8 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180044958 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall _GetSaveDialogThumbnailTarget(struct IUnknown *a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  HRESULT result; // eax
  int DataAndFlags; // ebx
  __int64 v5; // r8
  unsigned __int16 *v6; // rcx
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rax
  __int64 v9; // r8
  LPVOID pv; // [rsp+20h] [rbp-238h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-230h] BYREF
  unsigned __int16 v12[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = IUnknown_QueryService(
             a1,
             &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
             &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
             &ppvOut);
  if ( result >= 0 )
  {
    DataAndFlags = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 104LL))(ppvOut, &pv);
    if ( DataAndFlags >= 0 )
    {
      v5 = 260LL;
      v6 = v12;
      do
      {
        if ( v5 == -2147483386 )
          break;
        v7 = *(unsigned __int16 *)((char *)v6 + (char *)L"x" - (char *)v12);
        if ( !v7 )
          break;
        *v6++ = v7;
        --v5;
      }
      while ( v5 );
      v8 = v6 - 1;
      DataAndFlags = -2147024774;
      if ( v5 )
      {
        v8 = v6;
        DataAndFlags = 0;
      }
      *v8 = 0;
      if ( v5 )
      {
        DataAndFlags = StringCchCatW(v12, 260LL, (char *)pv);
        if ( DataAndFlags >= 0 )
          DataAndFlags = SHSimpleIDListFromFindDataAndFlags(v12, 0LL, v9, a2);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    return DataAndFlags;
  }
  return result;
}
