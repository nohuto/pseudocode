/*
 * XREFs of ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x1803D07DC
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x18025E5A4 (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 * Callees:
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18001C22C (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18001C2F4 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     AssocCreateForFile @ 0x180161A50 (AssocCreateForFile.c)
 */

__int64 __fastcall GetThumbnailCutoffFromType(const unsigned __int16 *a1)
{
  __int64 v2; // rdx
  unsigned int v3; // ebx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned int v9; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+44h] [rbp-24h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h] BYREF

  v3 = _LookupFileClassInt(a1, 3);
  if ( !v3 )
  {
    v11 = 0LL;
    if ( (int)AssocCreateForFile(a1, v2, v4, &v11) < 0
      || (v10 = 4,
          (*(int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, unsigned int *, int *))(*(_QWORD *)v11 + 48LL))(
            v11,
            0LL,
            v3 + 6,
            L"ThumbnailCutoff",
            &v9,
            &v10) < 0)
      || v9 > 4
      || (v7 = Global_WindowsStorage_Untyped_rgshil(v6, v5), (v3 = *(_DWORD *)(v7 + 8LL * v9 + 48)) == 0) )
    {
      v3 = 20;
    }
    _SetFileClassInt((const unsigned __int8 *)a1, 3, v3);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  }
  return v3;
}
