/*
 * XREFs of ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x180186E80
 * Callers:
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x18018AF68 (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 * Callees:
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18007ED9C (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180099870 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18018B48C (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18018C170 (-_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z @ 0x1803AEB00 (-GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z.c)
 *     ?GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z @ 0x1803AEB44 (-GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z.c)
 *     IsStackableProperty @ 0x180478000 (IsStackableProperty.c)
 *     ?GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z @ 0x180478174 (-GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x1804781F4 (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x180478270 (-GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CDefView::StackByProperty(SQM **this, const struct _tagpropertykey *a2)
{
  SQM **v2; // r13
  const struct _tagpropertykey *v3; // rdi
  int StackedIDList; // ebx
  int v6; // r14d
  const struct _GUID *v7; // rdx
  unsigned int SQMIDForFolderTypeKind; // r12d
  struct IUnknown *v9; // rdx
  unsigned int SQMIDForFolderTypeContainer; // r15d
  struct IUnknown *v11; // rdx
  unsigned int SQMIDForBrowserHost; // r14d
  unsigned int SQMIDForTopViewFromSite; // eax
  const struct _tagpropertykey *v14; // rcx
  unsigned int v15; // esi
  unsigned int SQMIDForPKEY; // edi
  unsigned int v17; // ebx
  LPVOID pv; // [rsp+28h] [rbp-51h] BYREF
  _DWORD v21[24]; // [rsp+30h] [rbp-49h] BYREF

  v2 = this - 5;
  v3 = a2;
  StackedIDList = -2147467259;
  if ( this[63] || (IViewSettings_GetFolderFlags(v2[163]) & 0x40000000) != 0 && ((_DWORD)v2[100] & 0x10000000) == 0 )
  {
    v6 = operator==((__int64)&PKEY_Null, (__int64)v3);
    if ( v6 || (unsigned int)IsStackableProperty(v3) )
    {
      if ( (!(unsigned int)CDefView::_IsViewStacked((CDefView *)v2)
         || (unsigned int)operator==((__int64)(this + 112), (__int64)v3))
        && ((unsigned int)CDefView::_IsViewStacked((CDefView *)v2) || v6) )
      {
        return 0;
      }
      else
      {
        if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Stack_Change) )
        {
          SQMIDForFolderTypeKind = SQM::GetSQMIDForFolderTypeKind((SQM *)(this + 47), v7);
          SQMIDForFolderTypeContainer = SQM::GetSQMIDForFolderTypeContainer(this[13], v9);
          SQMIDForBrowserHost = SQM::GetSQMIDForBrowserHost(this[13], v11);
          SQMIDForTopViewFromSite = GetSQMIDForTopViewFromSite((struct IUnknown *)this[13]);
          v14 = (const struct _tagpropertykey *)(this + 112);
          v15 = SQMIDForTopViewFromSite;
          SQMIDForPKEY = GetSQMIDForPKEY(v14);
          v17 = GetSQMIDForPKEY(a2);
          memset_0(v21, 0, sizeof(v21));
          v21[2] = SQMIDForFolderTypeKind;
          v21[0] = 1;
          v21[6] = SQMIDForFolderTypeContainer;
          v21[4] = 1;
          v21[10] = SQMIDForBrowserHost;
          v21[8] = 1;
          v21[14] = v15;
          v21[12] = 1;
          v21[18] = SQMIDForPKEY;
          v21[16] = 1;
          v21[22] = v17;
          v21[20] = 1;
          WinSqmAddToStream(0LL, 5204LL, 6LL, v21);
          v3 = a2;
        }
        StackedIDList = CDefView::_CreateStackedIDList((CDefView *)v2, v3, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( StackedIDList >= 0 )
        {
          StackedIDList = CDefView::_BrowseToIDList((CDefView *)v2, (const struct _ITEMIDLIST_ABSOLUTE *)pv, 8u);
          CoTaskMemFree(pv);
        }
      }
    }
  }
  return (unsigned int)StackedIDList;
}
