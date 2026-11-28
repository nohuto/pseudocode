/*
 * XREFs of ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1801AFBE8
 * Callers:
 *     ?s_DropThread@CCDBurn@@CAKPEAX@Z @ 0x1801B97A0 (-s_DropThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x180047740 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ @ 0x1801AF844 (-_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ.c)
 *     ?_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z @ 0x1801AFDB0 (-_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801B0D8C (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x1801B2AE4 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B3140 (-_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1801B40A4 (-_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B6790 (-_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     WPP_SF_ @ 0x1801B9EE8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B9F14 (WPP_SF_d.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x180405248 (OpenFolderIfNotAlreadyOpen.c)
 */

__int64 __fastcall CCDBurn::_DoDrop(CCDBurn *this, struct IDataObject *a2, unsigned int a3)
{
  int DriveIndexForVolumeName; // ebx
  int v7; // eax
  int v8; // ebx
  BOOL v9; // esi
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  int iDrive; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_794a93bbbf00357a139414c74ec85262_Traceguids, a3);
  }
  DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName((const unsigned __int16 *)this + 66, &iDrive);
  if ( DriveIndexForVolumeName >= 0 )
  {
    v7 = CCDBurn::_EnsureUserIntentForDisc(*((_QWORD *)this + 88), (unsigned int)iDrive, (char *)this + 132, 0LL);
    if ( v7 == 2 )
    {
      v8 = 1;
    }
    else
    {
      if ( v7 != 3 )
      {
        DriveIndexForVolumeName = -2147467259;
        if ( v7 == 1 )
          return (unsigned int)-2147023673;
        return (unsigned int)DriveIndexForVolumeName;
      }
      v8 = 0;
    }
    v9 = CCDBurn::_HasFiles(*((LPCITEMIDLIST *)this + 82), v8 ^ 1u) == 0;
    if ( v8 )
    {
      DriveIndexForVolumeName = CCDBurn::_DoDropOperation(
                                  this,
                                  *((const struct _ITEMIDLIST_ABSOLUTE **)this + 82),
                                  a2,
                                  a3);
    }
    else
    {
      DriveIndexForVolumeName = CCDBurn::_CreateStagingFolderIfNotExist((LPCITEMIDLIST *)this);
      if ( DriveIndexForVolumeName < 0 )
        return (unsigned int)DriveIndexForVolumeName;
      DriveIndexForVolumeName = CCDBurn::_ReparsePidl(this, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
      if ( DriveIndexForVolumeName < 0 )
        return (unsigned int)DriveIndexForVolumeName;
      DriveIndexForVolumeName = CCDBurn::_DoDropOperation(this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, a2, a3);
      CoTaskMemFree(pv);
    }
    if ( DriveIndexForVolumeName >= 0 && v9 && !(unsigned int)CCDBurn::_IsBurningNow(v11, v10) )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_794a93bbbf00357a139414c74ec85262_Traceguids);
      }
      DriveIndexForVolumeName = CCDBurn::_GetIDListForDriveIndex(iDrive, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
      if ( DriveIndexForVolumeName >= 0 )
      {
        OpenFolderIfNotAlreadyOpen(pv);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)DriveIndexForVolumeName;
}
