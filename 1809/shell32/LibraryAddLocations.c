/*
 * XREFs of LibraryAddLocations @ 0x1804D59C8
 * Callers:
 *     LibraryAddLocation @ 0x1804D594C (LibraryAddLocation.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x18022FBD0 (-CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 *     ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x180232CD8 (-IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x1804CE8D4 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     ?AutoIndexLocation@@YAJPEAUIShellItem@@@Z @ 0x1804D39A8 (-AutoIndexLocation@@YAJPEAUIShellItem@@@Z.c)
 *     ?IsRemoteLibrary@@YAHPEAUIShellItem@@@Z @ 0x1804D4080 (-IsRemoteLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z @ 0x1804D4198 (-MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z.c)
 *     ?SetLocationSupported@@YAJPEAUILocationDescription@@H@Z @ 0x1804D4420 (-SetLocationSupported@@YAJPEAUILocationDescription@@H@Z.c)
 *     IsItemShared @ 0x1804D5348 (IsItemShared.c)
 *     ShowUnindexableLocationDialog @ 0x1804D62C4 (ShowUnindexableLocationDialog.c)
 */

__int64 __fastcall LibraryAddLocations(struct IShellItem *a1, __int64 a2, __int64 a3, HWND a4)
{
  __int64 v4; // r14
  BOOL v7; // eax
  _BOOL8 v8; // r13
  int Instance; // ebx
  __int64 v10; // rax
  struct IShellItem *v11; // rdi
  int v12; // esi
  unsigned int v13; // r15d
  __int64 v14; // rdx
  unsigned int v15; // r14d
  int v16; // eax
  unsigned int ppv; // [rsp+20h] [rbp-E0h]
  unsigned int v19; // [rsp+30h] [rbp-D0h] BYREF
  HWND hWnd; // [rsp+38h] [rbp-C8h]
  struct IShellItem *v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h]
  struct IShellItem *v23; // [rsp+50h] [rbp-B0h] BYREF
  struct ILocationDescription *v24; // [rsp+58h] [rbp-A8h] BYREF
  UINT fuStyle[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v26; // [rsp+68h] [rbp-98h] BYREF
  GUID v27; // [rsp+70h] [rbp-90h] BYREF
  WCHAR cText[264]; // [rsp+80h] [rbp-80h] BYREF

  hWnd = a4;
  v4 = a3;
  v22 = a3;
  if ( a1 )
    v7 = IsItemShared(a1);
  else
    v7 = 0;
  v8 = v7 || (unsigned int)IsRemoteLibrary(a1, a2, a3);
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_LibraryFactory,
               0LL,
               &GUID_12929ca2_37e4_440a_815a_759d7df24ec6,
               (void **)fuStyle);
  if ( Instance >= 0 )
  {
    v10 = *(_QWORD *)v4;
    v11 = 0LL;
    v21 = 0LL;
    v12 = 0;
    Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(v10 + 56))(v4, &v26);
    v13 = 0;
    while ( (int)(Instance + 0x80000000) < 0 || Instance == -2147023673 )
    {
      if ( v13 >= v26 )
      {
        if ( Instance == -2147023673 )
        {
          if ( !v12 )
            goto LABEL_44;
          Instance = 0;
        }
        break;
      }
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v4 + 64LL))(
                   v4,
                   v13,
                   &v23);
      if ( Instance >= 0 )
      {
        AutoIndexLocation(v23);
        if ( (unsigned int)CanIndexLocationCheckPolicy(v23, (enum AIETYPE *)&v19)
          || (unsigned int)IsFastLocation((__int64)v23, 0) )
        {
          v15 = 1;
        }
        else
        {
          v15 = 0;
          Instance = ShowUnindexableLocationDialog(hWnd, v14, v23, v19);
          if ( Instance == 1 )
            Instance = -2147023673;
        }
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, struct ILocationDescription **))(**(_QWORD **)fuStyle + 24LL))(
                       *(_QWORD *)fuStyle,
                       v23,
                       &v24);
          if ( Instance >= 0 )
          {
            Instance = SetLocationSupported(v24, v15);
            if ( Instance >= 0 && v8 )
              MarkAsLocalLocationIfNecessary(v24);
            if ( (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)a2 + 56LL))(a2, &v27) < 0 )
            {
              v27 = FOLDERTYPEID_Generic;
              (*(void (__fastcall **)(struct ILocationDescription *, GUID *))(*(_QWORD *)v24 + 144LL))(v24, &v27);
              (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)a2 + 64LL))(a2, &v27);
            }
            if ( Instance >= 0 )
            {
              v16 = (*(__int64 (__fastcall **)(__int64, struct ILocationDescription *))(*(_QWORD *)a2 + 128LL))(a2, v24);
              Instance = v16;
              if ( v16 < 0 )
              {
                if ( v16 == -2147024816 )
                {
                  Instance = 0;
                  if ( !v11 )
                  {
                    v11 = v23;
                    v21 = v23;
                    ((void (__fastcall *)(struct IShellItem *))v23->lpVtbl->AddRef)(v23);
                  }
                }
              }
              else
              {
                ++v12;
              }
            }
            (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v24 + 16LL))(v24);
          }
        }
        ((void (__fastcall *)(struct IShellItem *))v23->lpVtbl->Release)(v23);
        v4 = v22;
      }
      ++v13;
    }
    if ( Instance >= 0 && !v12 )
    {
      Instance = 1;
      if ( v11 )
      {
        if ( (int)LoadCustomMessageForItem((HINSTANCE)0x800704C7LL, v11, 0, 0x8775u, ppv, cText) >= 0 )
          ShellMessageBoxW(g_hinst, hWnd, cText, (LPCWSTR)0x8772, 0);
      }
    }
LABEL_44:
    SafeRelease<IUpdatableItemSet>((__int64 *)&v21);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)fuStyle + 16LL))(*(_QWORD *)fuStyle);
  }
  return (unsigned int)Instance;
}
