/*
 * XREFs of ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z @ 0x1800409E8
 * Callers:
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x180040B68 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 * Callees:
 *     FilterOnAttributes @ 0x180011B44 (FilterOnAttributes.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800159F8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x180093F1C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::_EnumerateFromItemStore(
        CShellFolderSetEnumTask *this,
        struct IShellFolder *a2,
        struct IItemStore *a3,
        int *a4)
{
  int appended; // ebx
  unsigned int v9; // esi
  const struct _ITEMIDLIST_RELATIVE *v10; // rax
  struct IBindCtx *v11; // r8
  int v12; // eax
  int v13; // r8d
  void *v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  int v17; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v18[8]; // [rsp+58h] [rbp-18h] BYREF

  appended = (*(__int64 (__fastcall **)(struct IItemStore *, struct IShellFolder *, _QWORD, __int64, int, GUID *, __int64 *))(*(_QWORD *)a3 + 72LL))(
               a3,
               a2,
               0LL,
               3LL,
               1,
               &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
               &v16);
  if ( appended >= 0 )
  {
    appended = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 24LL))(v16, &v17);
    if ( appended >= 0 )
    {
      v9 = 0;
      while ( 1 )
      {
        if ( (int)v9 >= v17 || *((_DWORD *)this + 26) && *a4 )
          goto LABEL_14;
        appended = 0;
        if ( !*((_DWORD *)this + 16) )
          goto LABEL_8;
        if ( *((_DWORD *)this + 11) != 2 )
          break;
        appended = -2147483638;
LABEL_13:
        ++v9;
        if ( appended < 0 )
          goto LABEL_14;
      }
      appended = -2147467259;
LABEL_8:
      if ( appended >= 0 )
      {
        appended = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v16 + 32LL))(v16, v9, v18);
        if ( appended >= 0 )
        {
          appended = (*(__int64 (__fastcall **)(struct IItemStore *, _BYTE *, void **))(*(_QWORD *)a3 + 32LL))(
                       a3,
                       v18,
                       &v15);
          if ( appended >= 0 )
          {
            v10 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(void *))(*(_QWORD *)v15 + 24LL))(v15);
            v12 = SHGetAttributesWithBindCtx(a2, v10, v11, 0x20480000u);
            if ( FilterOnAttributes(v12, *((_DWORD *)this + 24), 1) )
            {
              *a4 = v13;
              if ( !*((_DWORD *)this + 26) )
              {
                appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                             (HDPA *)this + 17,
                             v15);
                if ( appended >= 0 )
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 8LL))(v15);
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
      }
      goto LABEL_13;
    }
LABEL_14:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)appended;
}
