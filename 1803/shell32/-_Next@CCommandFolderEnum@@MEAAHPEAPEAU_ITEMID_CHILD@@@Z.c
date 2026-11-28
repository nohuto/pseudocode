/*
 * XREFs of ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800C5AF0
 * Callers:
 *     ?Next@?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1800C59E0 (-Next@-$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetCanonicalName@CUICommand@@UEAAJPEAU_GUID@@@Z @ 0x1800A0290 (-GetCanonicalName@CUICommand@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1800C5FC4 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBUCOMMANDITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1800D94D8 (-s_CreateItemID@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBUCOMMANDITEM@@PEAUIPropertySto.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolderEnum::_Next(CCommandFolderEnum *this, struct _ITEMID_CHILD **a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  int v10; // ecx
  __int64 (__fastcall *v11)(CUICommand *, struct _GUID *); // rax
  int CanonicalName; // eax
  __int64 v13; // rdx
  CUICommand *v15; // [rsp+20h] [rbp-48h] BYREF
  struct _GUID v16; // [rsp+28h] [rbp-40h] BYREF
  int v17; // [rsp+38h] [rbp-30h]
  int v18; // [rsp+3Ch] [rbp-2Ch]

  *a2 = 0LL;
  v4 = 0;
  if ( (int)CCommandFolder::GetCommandsFromSite(*((CCommandFolder **)this + 4), *((struct IUnknown **)this + 3)) >= 0 )
  {
    do
    {
      v5 = *((_QWORD *)this + 4);
      v6 = *((unsigned int *)this + 10);
      if ( (unsigned int)v6 >= *(_DWORD *)(v5 + 80) )
        break;
      v15 = 0LL;
      v7 = 2 * v6;
      v8 = *(_QWORD *)(v5 + 72);
      if ( (*(_DWORD *)(v8 + 8 * v7 + 8) & 0x80000) == 0 || (*((_DWORD *)this + 11) & 0x880) != 0 )
      {
        v9 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, CUICommand **))(v8 + 8 * v7))(
               *(_QWORD *)(v8 + 8 * v7),
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &v15);
        v10 = *((_DWORD *)this + 10);
        if ( v9 >= 0 )
        {
          *a2 = 0LL;
          v17 = 0;
          *(_QWORD *)&v16.Data1 = 0LL;
          *(_QWORD *)v16.Data4 = 0LL;
          v18 = v10;
          v11 = *(__int64 (__fastcall **)(CUICommand *, struct _GUID *))(*(_QWORD *)v15 + 48LL);
          if ( v11 == CUICommand::GetCanonicalName )
            CanonicalName = CUICommand::GetCanonicalName(v15, (struct _GUID *)&v16.Data2);
          else
            CanonicalName = v11(v15, (struct _GUID *)&v16.Data2);
          if ( CanonicalName >= 0
            && (int)CItemIDFactory<COMMANDITEM,117842473>::s_CreateItemID(
                      &v16,
                      v13,
                      a2,
                      *(_QWORD *)(*((_QWORD *)this + 4) + 48LL)) >= 0 )
          {
            v4 = 1;
          }
        }
      }
      ++*((_DWORD *)this + 10);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
    }
    while ( !v4 );
  }
  return v4;
}
