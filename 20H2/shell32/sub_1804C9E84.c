/*
 * XREFs of sub_1804C9E84 @ 0x1804C9E84
 * Callers:
 *     sub_1804C4F20 @ 0x1804C4F20 (sub_1804C4F20.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800AA85C @ 0x1800AA85C (sub_1800AA85C.c)
 *     sub_1800B5D8C @ 0x1800B5D8C (sub_1800B5D8C.c)
 *     sub_1800B8BD0 @ 0x1800B8BD0 (sub_1800B8BD0.c)
 *     sub_1800C5EA4 @ 0x1800C5EA4 (sub_1800C5EA4.c)
 *     sub_1800CDB58 @ 0x1800CDB58 (sub_1800CDB58.c)
 *     sub_1800CE6D8 @ 0x1800CE6D8 (sub_1800CE6D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 *     sub_1801C67C8 @ 0x1801C67C8 (sub_1801C67C8.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18021AAB8 @ 0x18021AAB8 (sub_18021AAB8.c)
 *     sub_18039A164 @ 0x18039A164 (sub_18039A164.c)
 *     sub_1804BDFF8 @ 0x1804BDFF8 (sub_1804BDFF8.c)
 *     sub_1804C29E0 @ 0x1804C29E0 (sub_1804C29E0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_42 @ 0x1804C2CA4 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_42.c)
 *     sub_1804C3244 @ 0x1804C3244 (sub_1804C3244.c)
 *     sub_1804C4040 @ 0x1804C4040 (sub_1804C4040.c)
 *     sub_1804C56BC @ 0x1804C56BC (sub_1804C56BC.c)
 *     sub_1804C5808 @ 0x1804C5808 (sub_1804C5808.c)
 *     sub_1804C6AD0 @ 0x1804C6AD0 (sub_1804C6AD0.c)
 *     sub_1804C6B7C @ 0x1804C6B7C (sub_1804C6B7C.c)
 *     sub_1804C8A88 @ 0x1804C8A88 (sub_1804C8A88.c)
 *     sub_1804C8B4C @ 0x1804C8B4C (sub_1804C8B4C.c)
 *     sub_1804C8DCC @ 0x1804C8DCC (sub_1804C8DCC.c)
 *     sub_1804C8E58 @ 0x1804C8E58 (sub_1804C8E58.c)
 *     sub_1804C8EE0 @ 0x1804C8EE0 (sub_1804C8EE0.c)
 *     sub_1804C9808 @ 0x1804C9808 (sub_1804C9808.c)
 *     sub_1804C9B18 @ 0x1804C9B18 (sub_1804C9B18.c)
 *     sub_1804CA524 @ 0x1804CA524 (sub_1804CA524.c)
 *     sub_1804CA704 @ 0x1804CA704 (sub_1804CA704.c)
 *     sub_1804CA834 @ 0x1804CA834 (sub_1804CA834.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1804C9E84(__int64 a1, HMENU a2)
{
  unsigned int v4; // esi
  _QWORD *v5; // rax
  int v6; // r13d
  __int64 v7; // r15
  DWORD v8; // eax
  void *v9; // rbx
  void *v10; // rax
  int v11; // ebx
  int v12; // eax
  int v14; // r12d
  __int64 v15; // r8
  BOOL v16; // r15d
  int v17; // r13d
  int i; // r12d
  __int64 v19; // rcx
  HKEY v20; // rbx
  __int64 v21; // rcx
  int v22; // eax
  signed int v23; // ebx
  int v24; // [rsp+30h] [rbp-D0h]
  void *v25; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h]
  __int64 *v30; // [rsp+60h] [rbp-A0h]
  char v31; // [rsp+68h] [rbp-98h]
  MENUITEMINFOW mi; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v33; // [rsp+C0h] [rbp-40h] BYREF
  LPVOID lpMem; // [rsp+C8h] [rbp-38h]
  __int64 v35; // [rsp+D0h] [rbp-30h] BYREF
  void *v36; // [rsp+D8h] [rbp-28h]
  __int64 v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+E8h] [rbp-18h]
  MENUINFO v39; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v40[40]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR NewItem[1768]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR Buffer[32]; // [rsp+1030h] [rbp+F30h] BYREF
  _UNKNOWN *retaddr; // [rsp+10B8h] [rbp+FB8h]

  v4 = 0;
  if ( !*(_QWORD *)(a1 + 88) )
  {
    v5 = sub_1800A86B0(4);
    *(_QWORD *)(a1 + 88) = v5;
    if ( v5 )
    {
      v4 = 1;
      v6 = 0;
      v24 = 0;
      sub_18039A164((__int64)v40, (__int64)"ShellNewContextMenuCreate");
      v40[0] = off_1805CD458;
      sub_1804C6AD0((__int64)v40);
      DeleteMenu(a2, 0, 0x400u);
      pv = sub_1804C9B18(a1);
      v26 = sub_1804C8E58(a1);
      v7 = sub_1804C8DCC(a1);
      v27 = v7;
      v8 = WaitForSingleObjectEx(*(HANDLE *)(a1 + 152), 0xFFFFFFFF, 0);
      if ( v8 == 258 )
      {
        sub_1801C67C8((int)retaddr, 2316, (int)"shell\\shell32\\unicpp\\newmenu.cpp", 0x800705B4);
      }
      else
      {
        if ( v8 )
        {
          sub_1801B9FAC((int)retaddr, 2569, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
          __debugbreak();
        }
        sub_1800CE6D8((HANDLE *)(a1 + 160), &v25);
        v9 = v25;
        if ( !v25 )
          sub_1801E13B8((int)retaddr, 2303, (int)"shell\\shell32\\unicpp\\newmenu.cpp", -2147023436);
        if ( v9 )
        {
          sub_1800AA85C(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
            L"Classes",
            0x10000020u,
            (LPVOID *)(a1 + 112));
          sub_1800B8BD0(v9);
        }
      }
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v10 = sub_1800CDB58();
      if ( !v10 )
      {
        v11 = -2147024882;
        sub_18006CA9C((int)retaddr, 592, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", -2147024882);
LABEL_17:
        sub_18006CA9C((int)retaddr, 2321, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v11);
        sub_1800B5D8C((__int64)&v35);
        std::stringbuf::~stringbuf(v40);
        return (unsigned int)v11;
      }
      v12 = sub_1804BDFF8((__int64)v10, &v35);
      v11 = v12;
      if ( v12 >= 0 )
        v11 = 0;
      else
        sub_18006CA9C((int)retaddr, 593, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v12);
      if ( v11 < 0 )
        goto LABEL_17;
      v30 = &v35;
      v31 = 1;
      v14 = (int)v36;
      v25 = v36;
      v15 = *(_QWORD *)(a1 + 112);
      if ( v15 || v36 )
      {
        v16 = 1;
        v17 = 0;
        sub_1804C29E0(&v33, (__int64)&v35, v15);
        for ( i = 0; i < 61; ++i )
        {
          if ( sub_1804C56BC((__int64 *)&v33) )
            break;
          memset(NewItem, 0, 0xDC8uLL);
          hKey = 0LL;
          if ( sub_1804C4040((_QWORD **)&v33, NewItem, &hKey) )
          {
            if ( !v17 )
            {
              v16 = sub_1804C8A88(a1, 0x40000000u) == 0;
              v17 = 1;
            }
            v20 = hKey;
            if ( v16 || (unsigned int)sub_1804CA704(v19, &NewItem[1508]) )
            {
              if ( v20 )
              {
                sub_1804C9808(v20, (__int64)NewItem);
                ++v24;
              }
              if ( !v16 && (unsigned int)sub_18021AAB8() && !(unsigned int)sub_1804C8B4C(a1, &NewItem[1508]) )
                *(_DWORD *)&NewItem[8] |= 0x40u;
              if ( (unsigned int)sub_1804CA834(a1, NewItem, pv, v26, v27) )
              {
                v22 = sub_1804C8EE0(v21, i, (__int64)NewItem);
                sub_1804CA524(a1, v20, a2, (unsigned int)(*(_DWORD *)(a1 + 64) + v22), NewItem);
              }
            }
            RegCloseKey(v20);
          }
          sub_1804C5808(&v33);
        }
        if ( lpMem )
          sub_180111ECC(lpMem);
        if ( v33 )
          sub_180111ECC(v33);
        v6 = v24;
        v14 = (int)v25;
        v7 = v27;
      }
      if ( !GetMenuItemCount(a2) )
      {
        LoadStringW(hInstance, 0x3065u, Buffer, 32);
        memset(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        mi.fMask = 67;
        mi.fState = 3;
        mi.fType = 0;
        mi.wID = *(_DWORD *)(a1 + 64) + 3;
        mi.dwTypeData = Buffer;
        InsertMenuItemW(a2, 0xFFFFFFFF, 1, &mi);
      }
      v39.cbSize = 40;
      v39.fMask = 16;
      v39.dwStyle = 0x4000000;
      SetMenuInfo(a2, &v39);
      if ( *(int *)(a1 + 96) > 0 )
      {
        v23 = *(_DWORD *)(a1 + 96);
        if ( v23 < GetMenuItemCount(a2) )
          InsertMenuW(a2, v23, 0xC00u, 0xFFFFFFFFuLL, 0LL);
      }
      sub_1804C3244(a1, 1);
      CoTaskMemFree(pv);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      sub_1804C6B7C((__int64)v40, v14, v6);
      sub_1800C5EA4(&v35);
      sub_1800B5D8C((__int64)&v35);
      std::stringbuf::~stringbuf(v40);
    }
  }
  return v4;
}
