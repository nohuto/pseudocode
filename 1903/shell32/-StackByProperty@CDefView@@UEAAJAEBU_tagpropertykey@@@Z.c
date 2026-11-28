/*
 * XREFs of ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x1801CECF0
 * Callers:
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x1801D3648 (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800442C4 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x180076708 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800C5500 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1801D3BA0 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801D48BC (-_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z @ 0x180417264 (-GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z.c)
 *     ?GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z @ 0x1804172B0 (-GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z.c)
 *     IsStackableProperty @ 0x1804EDCF8 (IsStackableProperty.c)
 *     ?GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z @ 0x1804EDE84 (-GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x1804EDF10 (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x1804EDF98 (-GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z.c)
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
  CDefView *v17; // [rsp+20h] [rbp-59h]
  LPVOID pv; // [rsp+28h] [rbp-51h] BYREF
  _DWORD v19[24]; // [rsp+30h] [rbp-49h] BYREF

  v2 = (CDefView *)((char *)this - 40);
  v17 = (CDefView *)((char *)this - 40);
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
          memset_0(v19, 0, sizeof(v19));
          v19[2] = SQMIDForFolderTypeKind;
          v19[0] = 1;
          v19[6] = SQMIDForFolderTypeContainer;
          v19[4] = 1;
          v19[10] = SQMIDForBrowserHost;
          v19[8] = 1;
          v19[14] = SQMIDForTopViewFromSite;
          v19[12] = 1;
          v19[18] = SQMIDForPKEY;
          v19[16] = 1;
          v19[22] = v15;
          v19[20] = 1;
          WinSqmAddToStream(0LL, 5204LL, 6LL, v19);
          v2 = v17;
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
