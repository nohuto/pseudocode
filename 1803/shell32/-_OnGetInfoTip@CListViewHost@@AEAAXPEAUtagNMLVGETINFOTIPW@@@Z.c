/*
 * XREFs of ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x1803A4C7C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18008046C (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     SHGetSetSettings @ 0x1800836D0 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x18014C61C (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x1803A30F4 (-_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z.c)
 */

void __fastcall CListViewHost::_OnGetInfoTip(CListViewHost *this, struct tagNMLVGETINFOTIPW *a2)
{
  struct IItem **v2; // r15
  LPWSTR *v5; // r14
  int v6; // esi
  signed int iItem; // edx
  CListViewHost *v8; // rcx
  const unsigned __int16 *pszText; // rdi
  int InfoTipText; // eax
  struct IItem *v11; // rcx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v12; // [rsp+20h] [rbp-68h] BYREF
  struct IItem *v13; // [rsp+40h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-40h] BYREF

  v2 = (struct IItem **)((char *)this + 1024);
  SafeRelease<IShellFolder3>((__int64 *)this + 128);
  v5 = (LPWSTR *)((char *)this + 1032);
  CoTaskMemFree(*((LPVOID *)this + 129));
  *((_QWORD *)this + 129) = 0LL;
  v6 = 1;
  SHGetSetSettings(&v12, 0x2000u, 0);
  if ( (*(_WORD *)&v12 & 0x800) == 0 || !a2->pszText )
    goto LABEL_14;
  iItem = a2->iItem;
  v13 = 0LL;
  if ( (int)CListViewHost::_GetVisibleItem(this, iItem, &v13) >= 0 )
  {
    pszText = 0LL;
    if ( (a2->dwFlags & 1) == 0 && *a2->pszText )
      pszText = a2->pszText;
    pv = 0LL;
    InfoTipText = CListViewHost::_GetInfoTipText(v8, v13, pszText, (unsigned __int16 **)&pv);
    if ( InfoTipText < 0 )
    {
      if ( InfoTipText == -2147483638 )
      {
        v11 = v13;
        *v2 = v13;
        (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v11 + 8LL))(v11);
        if ( pszText )
          SHStrDupW(pszText, v5);
      }
    }
    else
    {
      v6 = 0;
      StringCchCopyW((char *)a2->pszText, a2->cchTextMax, (char *)pv);
    }
    CoTaskMemFree(pv);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v13);
  if ( v6 )
LABEL_14:
    *a2->pszText = 0;
}
