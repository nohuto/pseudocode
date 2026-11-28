/*
 * XREFs of ?_CreateItemKeyArray@CItemStore@@AEAAJW4ITEM_FLAGS@@0PEAPEAUIItemKeyArray@@@Z @ 0x18036ED38
 * Callers:
 *     ?GetItemArray@CItemStore@@UEAAJPEAUIShellFolder@@W4ITEMSTORE_GETITEMFLAGS@@W4ITEM_FLAGS@@2AEBU_GUID@@PEAPEAX@Z @ 0x18036CDB0 (-GetItemArray@CItemStore@@UEAAJPEAUIShellFolder@@W4ITEMSTORE_GETITEMFLAGS@@W4ITEM_FLAGS@@2AEBU_G.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18003DED0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x180264774 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x1802647D4 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x180264808 (-CreateItemKeyArray@@YAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z.c)
 */

__int64 __fastcall CItemStore::_CreateItemKeyArray(__int64 a1, int a2, int a3, void **a4)
{
  int appended; // ebx
  int v9; // edi
  _DWORD *ItemPtr; // rax
  _DWORD *v11; // rsi
  int v12; // ecx
  int *v13; // rax
  int v14; // esi
  int v15; // edi
  _DWORD *v16; // rax
  int v17; // ecx
  struct _DSA *v19; // [rsp+20h] [rbp-20h] BYREF
  int v20; // [rsp+28h] [rbp-18h] BYREF
  int v21; // [rsp+2Ch] [rbp-14h]

  *a4 = 0LL;
  v19 = 0LL;
  if ( CDSA_Base<tagITEMKEY>::Create(&v19, 128) )
  {
    appended = 0;
    if ( ((unsigned __int8)a3 & (unsigned __int8)a2 & 4) != 0 )
    {
      v9 = *(_DWORD *)(a1 + 72);
      do
      {
        if ( v9 == -1 )
          break;
        ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 56), v9);
        v11 = ItemPtr;
        if ( ItemPtr )
        {
          v12 = ItemPtr[4];
          if ( (v12 & 1) != 0 && (a2 & v12) == a3 )
          {
            v21 = ItemPtr[16];
            v20 = v9;
            appended = CDSA_Base<tagITEMKEY>::AppendItem(&v19, &v20, 0LL);
          }
        }
        v9 = v11[14];
      }
      while ( appended >= 0 );
    }
    else
    {
      v13 = *(int **)(a1 + 56);
      if ( v13 )
        v14 = *v13;
      else
        v14 = 0;
      v15 = 0;
      do
      {
        if ( v15 >= v14 )
          break;
        v16 = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 56), v15);
        if ( v16 )
        {
          v17 = v16[4];
          if ( (v17 & 1) != 0 && (a2 & v17) == a3 )
          {
            v21 = v16[16];
            v20 = v15;
            appended = CDSA_Base<tagITEMKEY>::AppendItem(&v19, &v20, 0LL);
          }
        }
        ++v15;
      }
      while ( appended >= 0 );
    }
    if ( appended >= 0 )
      appended = CreateItemKeyArray(&v19, 1, a4);
    CDSA_Base<_tagpropertykey>::Destroy(&v19);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
