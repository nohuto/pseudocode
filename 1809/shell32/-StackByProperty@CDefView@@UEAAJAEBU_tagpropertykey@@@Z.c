/*
 * XREFs of ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x1801CBA80
 * Callers:
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x1801CFACC (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 * Callees:
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18008DBF8 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18009CE94 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A5E30 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1801D0024 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801D0D40 (-_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z @ 0x180418DF4 (-GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z.c)
 *     ?GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z @ 0x180418E40 (-GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z.c)
 *     IsStackableProperty @ 0x1804ECC68 (IsStackableProperty.c)
 *     ?GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z @ 0x1804ECDF4 (-GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x1804ECE80 (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x1804ECF08 (-GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CDefView::StackByProperty(CDefView *this, const struct _tagpropertykey *a2)
{
  CDefView *v2; // rsi
  int StackedIDList; // ebx
  int v6; // r14d
  const struct _GUID *v7; // rdx
  unsigned int SQMIDForFolderTypeKind; // r12d
  struct IUnknown *v9; // rdx
  unsigned int SQMIDForFolderTypeContainer; // r15d
  struct IUnknown *v11; // rdx
  unsigned int SQMIDForBrowserHost; // r14d
  unsigned int SQMIDForTopViewFromSite; // esi
  unsigned int SQMIDForPKEY; // edi
  unsigned int v15; // ebx
  int v17; // [rsp+20h] [rbp-59h]
  CDefView *v18; // [rsp+20h] [rbp-59h]
  LPVOID pv; // [rsp+28h] [rbp-51h] BYREF
  _DWORD v20[24]; // [rsp+30h] [rbp-49h] BYREF

  v2 = (CDefView *)((char *)this - 40);
  v17 = (_DWORD)this - 40;
  StackedIDList = -2147467259;
  if ( *((_QWORD *)this + 63)
    || (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 158)) & 0x40000000) != 0
    && (*((_DWORD *)this + 190) & 0x10000000) == 0 )
  {
    v6 = operator==((__int64)&PKEY_Null, (__int64)a2);
    if ( v6 || (unsigned int)IsStackableProperty(a2) )
    {
      if ( (!(unsigned int)CDefView::_IsViewStacked(v2) || (unsigned int)operator==((__int64)this + 896, (__int64)a2))
        && ((unsigned int)CDefView::_IsViewStacked(v2) || v6) )
      {
        return 0;
      }
      else
      {
        if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Stack_Change) )
        {
          SQMIDForFolderTypeKind = SQM::GetSQMIDForFolderTypeKind((CDefView *)((char *)this + 376), v7);
          SQMIDForFolderTypeContainer = SQM::GetSQMIDForFolderTypeContainer(*((SQM **)this + 13), v9);
          SQMIDForBrowserHost = SQM::GetSQMIDForBrowserHost(*((SQM **)this + 13), v11);
          SQMIDForTopViewFromSite = GetSQMIDForTopViewFromSite(*((struct IUnknown **)this + 13));
          SQMIDForPKEY = GetSQMIDForPKEY((const struct _tagpropertykey *)((char *)this + 896));
          v15 = GetSQMIDForPKEY(a2);
          memset_0(v20, 0, sizeof(v20));
          v20[2] = SQMIDForFolderTypeKind;
          v20[0] = 1;
          v20[6] = SQMIDForFolderTypeContainer;
          v20[4] = 1;
          v20[10] = SQMIDForBrowserHost;
          v20[8] = 1;
          v20[14] = SQMIDForTopViewFromSite;
          v20[12] = 1;
          v20[18] = SQMIDForPKEY;
          v20[16] = 1;
          v20[22] = v15;
          v20[20] = 1;
          ((void (__fastcall *)(_QWORD, __int64, __int64, _DWORD *, int, LPVOID))WinSqmAddToStream)(
            0LL,
            5204LL,
            6LL,
            v20,
            v17,
            pv);
          v2 = v18;
        }
        StackedIDList = CDefView::_CreateStackedIDList(v2, a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( StackedIDList >= 0 )
        {
          StackedIDList = CDefView::_BrowseToIDList(v2, (const struct _ITEMIDLIST_ABSOLUTE *)pv, 8u);
          CoTaskMemFree(pv);
        }
      }
    }
  }
  return (unsigned int)StackedIDList;
}
