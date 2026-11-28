/*
 * XREFs of ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18004E4B0
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x18004E878 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     SHAddSparseIcon @ 0x18026D34C (SHAddSparseIcon.c)
 * Callees:
 *     AddHashItem @ 0x18003CF30 (AddHashItem.c)
 *     GetThreadIconCache @ 0x18004D430 (GetThreadIconCache.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x18004E148 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x18004E314 (-_GetFreeImage@CIconCache@@AEAAHXZ.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800519D0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180063FB8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ILClone @ 0x1800673B0 (ILClone.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_SetItem @ 0x18009F070 (DSA_SetItem.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800AC2D4 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18012BF1B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x18026C5B8 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 */

__int64 __fastcall CIconCache::AddSparseIcon(
        CIconCache *this,
        const struct ADDICONSINFO *a2,
        int a3,
        const ITEMIDLIST *a4,
        int a5,
        __int16 a6)
{
  unsigned int v8; // esi
  struct _HashTable **v9; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v11; // rax
  LPITEMIDLIST v13; // r15
  struct _DSA *v14; // rcx
  int v15; // ebx
  int v16; // r14d
  int v17; // r12d
  int v18; // esi
  int v19; // edi
  char *ItemPtr; // rax
  char *v21; // rbx
  int FreeImage; // eax
  __int64 v23; // rcx
  char *v24; // r15
  int v26; // ecx
  int v27; // ecx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r14
  WTS_THUMBNAILID v31; // xmm6
  __int64 v32; // rax
  void (__fastcall *v33)(_QWORD *, WTS_THUMBNAILID *, _QWORD, HGDIOBJ); // rdi
  __int64 v34; // rax
  unsigned int v35; // eax
  int v36; // [rsp+30h] [rbp-D0h]
  HGDIOBJ ho; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v38; // [rsp+40h] [rbp-C0h] BYREF
  __int128 pitem; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+58h] [rbp-A8h]
  WTS_THUMBNAILID v41; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR DestStr[264]; // [rsp+70h] [rbp-90h] BYREF

  LODWORD(v38) = a3;
  ho = a2;
  if ( (a6 & 3) != 1 || a4->mkid.cb )
  {
    pitem = 0LL;
    LOWORD(pitem) = a6;
    v8 = -1;
    v40 = 0LL;
    v36 = 1;
    switch ( a6 & 3 )
    {
      case 1:
        v9 = (struct _HashTable **)*((_QWORD *)this + 7);
        LODWORD(v40) = a5;
        FileNameW = PathFindFileNameW(&a4->mkid.cb);
        if ( StrCmpICW(FileNameW, L"shell32.dll") )
        {
          v11 = -1LL;
          while ( *(_WORD *)&a4->mkid.abID[2 * v11++] != 0 )
            ;
          if ( LCMapStringW(0x400u, 0x100u, &a4->mkid.cb, v11 + 1, DestStr, 260) )
            v13 = (LPITEMIDLIST)AddHashItem(v9, DestStr);
          else
            v13 = 0LL;
        }
        else
        {
          v13 = (LPITEMIDLIST)AddHashItem(v9, L"shell32.dll");
        }
        *((_QWORD *)&pitem + 1) = v13;
        if ( v13 != *((LPITEMIDLIST *)this + 8) )
        {
LABEL_10:
          if ( !v13 )
            goto LABEL_56;
          goto LABEL_11;
        }
        CIconCache::RedirectShell32Icon(this, (struct RECOVERY_ENTRY *)&pitem);
        break;
      case 2:
        WORD1(v40) = a5;
        v35 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)a4, 0LL);
        if ( v35 < 0x10000 )
        {
          LOWORD(v40) = v35;
          v13 = ILClone(a4);
          *((_QWORD *)&pitem + 1) = v13;
          goto LABEL_10;
        }
        break;
      case 3:
        v13 = (LPITEMIDLIST)*((_QWORD *)&pitem + 1);
LABEL_11:
        if ( !v13 )
          goto LABEL_20;
        v14 = (struct _DSA *)*((_QWORD *)this + 5);
        v15 = -1;
        v16 = v40;
        v17 = (unsigned __int16)pitem;
        if ( v14 )
          v18 = *(_DWORD *)v14;
        else
          v18 = 0;
        v19 = 0;
        ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v14, 0);
        if ( v18 > 0 )
        {
          v21 = ItemPtr + 8;
          while ( 1 )
          {
            if ( *((_DWORD *)v21 + 2) == v16 )
            {
              v26 = *((unsigned __int16 *)v21 - 4);
              if ( v26 == v17 )
              {
                v27 = (v26 & 3) - 1;
                if ( v27 )
                {
                  if ( v27 == 1
                    && ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)v13, 0LL) == *((unsigned __int16 *)v21 + 4)
                    && !memcmp_0(v13, *(const void **)v21, *((unsigned __int16 *)v21 + 4)) )
                  {
LABEL_55:
                    v15 = v19;
                    break;
                  }
                }
                else if ( *(LPITEMIDLIST *)v21 == v13 )
                {
                  goto LABEL_55;
                }
              }
            }
            ++v19;
            v21 += 24;
            if ( v19 >= v18 )
            {
              v15 = -1;
              break;
            }
          }
        }
        v8 = v15;
        if ( v15 < 0 )
        {
LABEL_20:
          FreeImage = CIconCache::_GetFreeImage(this);
          v8 = FreeImage;
          if ( FreeImage < 0 )
            goto LABEL_56;
          DSA_SetItem(*((HDSA *)this + 5), FreeImage, &pitem);
          v36 = 0;
        }
        if ( (_DWORD)v38 )
        {
          v41 = 0LL;
          if ( (pitem & 3) != 0
            && ((unsigned __int8)pitem & 3u) <= 2
            && (int)_ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)&pitem, &v41) >= 0 )
          {
            v24 = (char *)ho;
            if ( (*(_QWORD *)ho || *((_QWORD *)ho + 1)) && (int)GetThreadIconCache(v23, &v38) >= 0 )
            {
              v30 = 48LL;
              v31 = v41;
              do
              {
                if ( *(_QWORD *)&v24[v30 - 48] )
                {
                  v32 = Global_WindowsStorage_Untyped_rgshil(v29, v28);
                  if ( (int)CreateBitmapFromIconWithAlpha(
                              *(HICON *)&v24[v30 - 48],
                              *(_DWORD *)(v30 + v32),
                              (HBITMAP *)&ho) >= 0 )
                  {
                    v33 = *(void (__fastcall **)(_QWORD *, WTS_THUMBNAILID *, _QWORD, HGDIOBJ))(*v38 + 24LL);
                    v34 = Global_WindowsStorage_Untyped_rgshil(*v38, v28);
                    v41 = v31;
                    v33(v38, &v41, *(unsigned int *)(v30 + v34), ho);
                    DeleteObject(ho);
                  }
                }
                v30 += 8LL;
              }
              while ( v30 <= 56 );
              (*(void (__fastcall **)(_QWORD *))(*v38 + 16LL))(v38);
            }
          }
        }
        goto LABEL_28;
      default:
LABEL_28:
        if ( !v36 )
          return v8;
LABEL_56:
        RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)&pitem, *((struct _HashTable ***)this + 7));
        return v8;
    }
    v13 = (LPITEMIDLIST)*((_QWORD *)&pitem + 1);
    goto LABEL_10;
  }
  return -1LL;
}
