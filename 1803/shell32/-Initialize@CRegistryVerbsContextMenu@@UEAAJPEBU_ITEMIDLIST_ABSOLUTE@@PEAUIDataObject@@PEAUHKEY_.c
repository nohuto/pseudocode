/*
 * XREFs of ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18003D860
 * Callers:
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18009A5E0 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 * Callees:
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x18003E3B4 (-_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1800A3E58 (--$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::Initialize(
        CRegistryVerbsContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  signed int v4; // ebx
  LSTATUS v9; // eax
  void *v10; // rcx
  struct _ITEMIDLIST_RELATIVE *v12; // rbp
  struct _ITEMIDLIST_RELATIVE *v13; // rcx
  struct _ITEMIDLIST_RELATIVE **v14; // [rsp+30h] [rbp-28h]
  struct _ITEMIDLIST_RELATIVE *v15; // [rsp+38h] [rbp-20h] BYREF
  char v16; // [rsp+40h] [rbp-18h]

  v4 = 0;
  if ( a4 )
  {
    CRegistryVerbsContextMenu::_Cleanup(this);
    v9 = RegOpenKeyExW(a4, 0LL, 0, 0x20019u, (PHKEY)this + 15);
    v4 = v9;
    if ( v9 > 0 )
      v4 = (unsigned __int16)v9 | 0x80070000;
  }
  v10 = (void *)*((_QWORD *)this + 13);
  if ( v10 )
  {
    CoTaskMemFree(v10);
    *((_QWORD *)this + 13) = 0LL;
  }
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      v15 = 0LL;
      v14 = (struct _ITEMIDLIST_RELATIVE **)((char *)this + 104);
      v16 = 1;
      v4 = SHILClone(a2, &v15);
      if ( v16 )
      {
        v12 = v15;
        v13 = *v14;
        if ( v15 != *v14 )
        {
          if ( v13 )
            CoTaskMemFree(v13);
          *v14 = v12;
        }
      }
    }
  }
  SetInterface<IDataObject>((void **)this + 11, (CIDLDataObj *)a3);
  SafeRelease<IShellItemArray>((char *)this + 96);
  return (unsigned int)v4;
}
