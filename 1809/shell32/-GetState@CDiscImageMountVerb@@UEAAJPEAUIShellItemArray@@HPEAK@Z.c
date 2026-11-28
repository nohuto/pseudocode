/*
 * XREFs of ?GetState@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803654B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x1800022D0 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180365654 (-GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 */

__int64 __fastcall CDiscImageMountVerb::GetState(
        CDiscImageMountVerb *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v8; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  v7 = 0;
  v8 = 0LL;
  if ( !a2
    || (int)IShellItemArray_GetItemAt(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v8) < 0
    || GetTypeFromItem(v8, (enum DISC_IMAGE_TYPE_FLAGS *)&v7) < 0
    || (v7 & 7) == 0 )
  {
    v4 = 1;
  }
  *a4 = v4;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
  return 0LL;
}
