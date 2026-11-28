/*
 * XREFs of ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18005E4A0
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x18005E748 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     SHAddSparseIcon @ 0x1801F9278 (SHAddSparseIcon.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18002A50C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ILClone @ 0x18003A120 (ILClone.c)
 *     DSA_SetItem @ 0x180057490 (DSA_SetItem.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x18005D424 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x18005DD60 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x18005E278 (-_GetFreeImage@CIconCache@@AEAAHXZ.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x18005F7D0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800604D4 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     GetThreadIconCache @ 0x180060D34 (GetThreadIconCache.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180095818 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::AddSparseIcon(
        struct _HashTable ***this,
        const struct ADDICONSINFO *a2,
        int a3,
        const ITEMIDLIST *a4,
        int a5,
        unsigned __int16 a6)
{
  CIconCache *v6; // rsi
  int v8; // r13d
  LPITEMIDLIST v9; // r15
  struct _HashTable **v10; // rdx
  struct _DSA *v11; // rcx
  int v12; // r12d
  int v13; // r14d
  int v14; // esi
  int v15; // edi
  char *ItemPtr; // rax
  char *v17; // rbx
  int FreeImage; // eax
  __int64 v19; // rcx
  const struct ADDICONSINFO *v20; // rbx
  int v22; // ecx
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdi
  __int128 v27; // xmm6
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned int v30; // eax
  int v31; // [rsp+30h] [rbp-59h]
  __int128 v33; // [rsp+40h] [rbp-49h] BYREF
  CIconCache *v34; // [rsp+50h] [rbp-39h] BYREF
  __int64 pitem; // [rsp+58h] [rbp-31h] BYREF
  ITEMIDLIST *v36; // [rsp+60h] [rbp-29h]
  __int64 v37; // [rsp+68h] [rbp-21h]
  HGDIOBJ ho[2]; // [rsp+70h] [rbp-19h] BYREF

  v6 = (CIconCache *)this;
  v34 = (CIconCache *)this;
  LODWORD(ho[0]) = a3;
  if ( (a6 & 3) != 1 || a4->mkid.cb )
  {
    v8 = -1;
    v9 = 0LL;
    pitem = a6;
    v36 = 0LL;
    v37 = 0LL;
    v31 = 1;
    switch ( a6 & 3 )
    {
      case 1:
        v10 = this[7];
        LODWORD(v37) = a5;
        v9 = (LPITEMIDLIST)LowercaseHashItem(
                             (__int64 (__fastcall *)(struct _HashTable **, WCHAR *))AddHashItem,
                             v10,
                             &a4->mkid.cb);
        v36 = v9;
        if ( v9 == *((LPITEMIDLIST *)v6 + 8) )
        {
          CIconCache::RedirectShell32Icon((struct _HashTable ***)v6, (struct RECOVERY_ENTRY *)&pitem);
          v9 = v36;
        }
        if ( !v9 )
          goto LABEL_44;
        break;
      case 2:
        WORD1(v37) = a5;
        v30 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)a4, 0LL);
        if ( v30 >= 0x10000 )
        {
          v9 = v36;
        }
        else
        {
          LOWORD(v37) = v30;
          v9 = ILClone(a4);
          v36 = v9;
        }
        if ( !v9 )
          goto LABEL_44;
        break;
      case 3:
        break;
      default:
        goto LABEL_23;
    }
    if ( !v9 )
      goto LABEL_15;
    v11 = (struct _DSA *)*((_QWORD *)v6 + 5);
    v12 = (unsigned __int16)pitem;
    v13 = v37;
    if ( v11 )
      v14 = *(_DWORD *)v11;
    else
      v14 = 0;
    v15 = 0;
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v11, 0);
    if ( v14 > 0 )
    {
      v17 = ItemPtr + 8;
      do
      {
        if ( *((_DWORD *)v17 + 2) == v13 )
        {
          v22 = *((unsigned __int16 *)v17 - 4);
          if ( v22 == v12 )
          {
            v23 = (v22 & 3) - 1;
            if ( v23 )
            {
              if ( v23 == 1
                && (unsigned int)ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)v9, 0LL) == *((unsigned __int16 *)v17 + 4)
                && !memcmp_0(v9, *(const void **)v17, *((unsigned __int16 *)v17 + 4)) )
              {
LABEL_49:
                v8 = v15;
                break;
              }
            }
            else if ( *(LPITEMIDLIST *)v17 == v9 )
            {
              goto LABEL_49;
            }
          }
        }
        ++v15;
        v17 += 24;
      }
      while ( v15 < v14 );
    }
    v6 = v34;
    if ( v8 < 0 )
    {
LABEL_15:
      FreeImage = CIconCache::_GetFreeImage(v6);
      v8 = FreeImage;
      if ( FreeImage < 0 )
        goto LABEL_44;
      DSA_SetItem(*((HDSA *)v6 + 5), FreeImage, &pitem);
      v31 = 0;
    }
    if ( LODWORD(ho[0]) )
    {
      ho[0] = 0LL;
      ho[1] = 0LL;
      if ( (pitem & 3) != 0
        && ((unsigned __int8)pitem & 3u) <= 2
        && (int)_ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)&pitem, (struct WTS_THUMBNAILID *)ho) >= 0 )
      {
        v20 = a2;
        if ( (*(_QWORD *)a2 || *((_QWORD *)a2 + 1)) && (int)GetThreadIconCache(v19, &v34) >= 0 )
        {
          v26 = 48LL;
          v27 = *(_OWORD *)ho;
          do
          {
            if ( *(_QWORD *)((char *)v20 + v26 - 48) )
            {
              v28 = Global_WindowsStorage_Untyped_rgshil(v25, v24);
              if ( (int)CreateBitmapFromIconWithAlpha(
                          *(HICON *)((char *)v20 + v26 - 48),
                          *(_DWORD *)(v26 + v28),
                          (HBITMAP *)ho) >= 0 )
              {
                v33 = v27;
                v29 = Global_WindowsStorage_Untyped_rgshil(v25, v24);
                (*(void (__fastcall **)(CIconCache *, __int128 *, _QWORD, HGDIOBJ))(*(_QWORD *)v34 + 24LL))(
                  v34,
                  &v33,
                  *(unsigned int *)(v26 + v29),
                  ho[0]);
                DeleteObject(ho[0]);
                v20 = a2;
              }
            }
            v26 += 8LL;
          }
          while ( v26 <= 56 );
          (*(void (__fastcall **)(CIconCache *))(*(_QWORD *)v34 + 16LL))(v34);
        }
      }
    }
LABEL_23:
    if ( !v31 )
      return (unsigned int)v8;
LABEL_44:
    RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)&pitem, *((struct _HashTable ***)v6 + 7));
    return (unsigned int)v8;
  }
  return 0xFFFFFFFFLL;
}
