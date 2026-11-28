/*
 * XREFs of ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800A6E70
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800A6BE4 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     SHAddSparseIcon @ 0x180246B90 (SHAddSparseIcon.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DSA_SetItem @ 0x180038B40 (DSA_SetItem.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800465A0 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18009B910 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ILClone @ 0x1800A1770 (ILClone.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800A61B0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     GetThreadIconCache @ 0x1800A690C (GetThreadIconCache.c)
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x1800A7270 (-_GetFreeImage@CIconCache@@AEAAHXZ.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800A7634 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800A78D8 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     AddHashItem @ 0x1800C1810 (AddHashItem.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180118373 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::AddSparseIcon(
        CIconCache *this,
        const struct ADDICONSINFO *a2,
        int a3,
        const struct _ITEMIDLIST_RELATIVE *a4,
        int a5,
        unsigned __int16 a6)
{
  unsigned int v8; // edi
  LPITEMIDLIST v9; // r15
  struct _HashTable **v10; // rsi
  const WCHAR *FileNameW; // rax
  __int64 v12; // rax
  WCHAR *v14; // rdx
  struct _DSA *v15; // rcx
  int v16; // ebx
  int v17; // r14d
  int v18; // r12d
  int v19; // esi
  int v20; // edi
  char *ItemPtr; // rax
  char *v22; // rbx
  int FreeImage; // eax
  __int64 v24; // rcx
  char *v25; // r14
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rsi
  struct WTS_THUMBNAILID v32; // xmm6
  __int64 v33; // rax
  __int64 v34; // rax
  unsigned int v35; // eax
  int v36; // [rsp+30h] [rbp-D0h]
  HGDIOBJ ho; // [rsp+38h] [rbp-C8h] BYREF
  __int64 pitem; // [rsp+40h] [rbp-C0h] BYREF
  ITEMIDLIST *v39; // [rsp+48h] [rbp-B8h]
  __int64 v40; // [rsp+50h] [rbp-B0h]
  __int64 v41; // [rsp+58h] [rbp-A8h] BYREF
  struct WTS_THUMBNAILID v42; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR DestStr[264]; // [rsp+70h] [rbp-90h] BYREF

  LODWORD(v41) = a3;
  ho = a2;
  if ( (a6 & 3) != 1 || *(_WORD *)a4 )
  {
    v8 = -1;
    v9 = 0LL;
    pitem = a6;
    v39 = 0LL;
    v40 = 0LL;
    v36 = 1;
    if ( (a6 & 3) != 1 )
    {
      if ( (a6 & 3) == 2 )
      {
        WORD1(v40) = a5;
        v35 = ILGetSizeAndDepth(a4, 0LL);
        if ( v35 >= 0x10000 )
        {
          v9 = v39;
        }
        else
        {
          LOWORD(v40) = v35;
          v9 = ILClone((LPCITEMIDLIST)a4);
          v39 = v9;
        }
        if ( !v9 )
          goto LABEL_52;
      }
      else if ( (a6 & 3) != 3 )
      {
        goto LABEL_30;
      }
LABEL_13:
      if ( !v9 )
        goto LABEL_22;
      v15 = (struct _DSA *)*((_QWORD *)this + 5);
      v16 = -1;
      v17 = v40;
      v18 = (unsigned __int16)pitem;
      if ( v15 )
        v19 = *(_DWORD *)v15;
      else
        v19 = 0;
      v20 = 0;
      ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v15, 0);
      if ( v19 > 0 )
      {
        v22 = ItemPtr + 8;
        while ( 1 )
        {
          if ( *((_DWORD *)v22 + 2) == v17 )
          {
            v27 = *((unsigned __int16 *)v22 - 4);
            if ( v27 == v18 )
            {
              v28 = (v27 & 3) - 1;
              if ( v28 )
              {
                if ( v28 == 1
                  && (unsigned int)ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)v9, 0LL) == *((unsigned __int16 *)v22 + 4)
                  && !memcmp_0(v9, *(const void **)v22, *((unsigned __int16 *)v22 + 4)) )
                {
LABEL_57:
                  v16 = v20;
                  break;
                }
              }
              else if ( *(LPITEMIDLIST *)v22 == v9 )
              {
                goto LABEL_57;
              }
            }
          }
          ++v20;
          v22 += 24;
          if ( v20 >= v19 )
          {
            v16 = -1;
            break;
          }
        }
      }
      v8 = v16;
      if ( v16 < 0 )
      {
LABEL_22:
        FreeImage = CIconCache::_GetFreeImage(this);
        v8 = FreeImage;
        if ( FreeImage < 0 )
          goto LABEL_52;
        DSA_SetItem(*((HDSA *)this + 5), FreeImage, &pitem);
        v36 = 0;
      }
      if ( (_DWORD)v41 )
      {
        *(_QWORD *)v42.rgbKey = 0LL;
        *(_QWORD *)&v42.rgbKey[8] = 0LL;
        if ( (pitem & 3) != 0
          && ((unsigned __int8)pitem & 3u) <= 2
          && (int)_ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)&pitem, &v42) >= 0 )
        {
          v25 = (char *)ho;
          if ( (*(_QWORD *)ho || *((_QWORD *)ho + 1)) && (int)GetThreadIconCache(v24, &v41) >= 0 )
          {
            v31 = 48LL;
            v32 = v42;
            do
            {
              if ( *(_QWORD *)&v25[v31 - 48] )
              {
                v33 = Global_WindowsStorage_Untyped_rgshil(v30, v29);
                if ( (int)CreateBitmapFromIconWithAlpha(
                            *(HICON *)&v25[v31 - 48],
                            *(_DWORD *)(v31 + v33),
                            (HBITMAP *)&ho) >= 0 )
                {
                  v42 = v32;
                  v34 = Global_WindowsStorage_Untyped_rgshil(v30, v29);
                  (*(void (__fastcall **)(__int64, struct WTS_THUMBNAILID *, _QWORD, HGDIOBJ))(*(_QWORD *)v41 + 24LL))(
                    v41,
                    &v42,
                    *(unsigned int *)(v31 + v34),
                    ho);
                  DeleteObject(ho);
                }
              }
              v31 += 8LL;
            }
            while ( v31 <= 56 );
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
          }
        }
      }
LABEL_30:
      if ( !v36 )
        return v8;
LABEL_52:
      RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)&pitem, *((struct _HashTable ***)this + 7));
      return v8;
    }
    v10 = (struct _HashTable **)*((_QWORD *)this + 7);
    LODWORD(v40) = a5;
    FileNameW = PathFindFileNameW((LPCWSTR)a4);
    if ( StrCmpICW(FileNameW, L"shell32.dll") )
    {
      v12 = -1LL;
      while ( *((_WORD *)a4 + ++v12) != 0 )
        ;
      if ( !LCMapStringW(0x400u, 0x100u, (LPCWSTR)a4, v12 + 1, DestStr, 260) )
      {
LABEL_10:
        v39 = v9;
        if ( v9 == *((LPITEMIDLIST *)this + 8) )
        {
          CIconCache::RedirectShell32Icon((struct _HashTable ***)this, (struct RECOVERY_ENTRY *)&pitem);
          v9 = v39;
        }
        if ( !v9 )
          goto LABEL_52;
        goto LABEL_13;
      }
      v14 = DestStr;
    }
    else
    {
      v14 = (WCHAR *)L"shell32.dll";
    }
    v9 = (LPITEMIDLIST)AddHashItem(v10, v14);
    goto LABEL_10;
  }
  return -1LL;
}
