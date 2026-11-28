/*
 * XREFs of sub_1804CA524 @ 0x1804CA524
 * Callers:
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_1804C5C10 @ 0x1804C5C10 (sub_1804C5C10.c)
 *     sub_1804C7C40 @ 0x1804C7C40 (sub_1804C7C40.c)
 *     sub_1804C901C @ 0x1804C901C (sub_1804C901C.c)
 *     sub_1805125E8 @ 0x1805125E8 (sub_1805125E8.c)
 */

__int64 __fastcall sub_1804CA524(__int64 a1, HKEY a2, HMENU a3, UINT a4, _WORD *Src)
{
  WCHAR *v9; // rbx
  __int64 v10; // rcx
  UINT v11; // r9d
  __int64 v12; // rcx
  int v13; // esi
  bool v14; // zf
  int v15; // eax
  UINT v16; // edx
  void *v17; // rcx
  HLOCAL hMem[2]; // [rsp+20h] [rbp-61h] BYREF
  MENUITEMINFOW mi; // [rsp+30h] [rbp-51h] BYREF

  if ( Src[10] && (int)sub_1800A6D5C(a1, 64, 0xDC8uLL, hMem) >= 0 )
  {
    v9 = (WCHAR *)hMem[0];
    memcpy(hMem[0], Src, 0xDC8uLL);
    *(_QWORD *)v9 = sub_1804C901C(v10, a2, (__int64)v9, v11);
    memset(&mi, 0, sizeof(mi));
    v12 = *(_QWORD *)(a1 + 88);
    mi.dwTypeData = v9 + 10;
    mi.cbSize = 80;
    *(_QWORD *)&mi.fMask = 482LL;
    mi.fState = 0;
    mi.wID = a4;
    mi.dwItemData = (ULONG_PTR)v9;
    mi.hbmpItem = *(HBITMAP *)v9;
    v13 = -1;
    if ( (unsigned int)sub_18009ED20(v12, 0x7FFFFFFF, (__int64)v9) == -1 )
    {
      LocalFree(v9);
      return 0LL;
    }
    if ( (unsigned int)sub_1804C7C40(a1, (__int64)v9) )
    {
      v13 = *(_DWORD *)(a1 + 96);
      *(_DWORD *)(a1 + 96) = v13 + 1;
    }
    if ( !(unsigned int)sub_1804C7C40(a1, (__int64)v9) || (v14 = StrCmpICW(v9 + 1508, L"Folder") == 0, v15 = 1, !v14) )
      v15 = 0;
    v16 = 0;
    if ( !v15 )
      v16 = v13;
    InsertMenuItemW(a3, v16, 1, &mi);
    if ( (v9[8] & 0x40) != 0 )
    {
      v17 = (void *)*((_QWORD *)v9 + 1);
      if ( v17 )
      {
        DeleteObject(v17);
        *((_QWORD *)v9 + 1) = 0LL;
      }
      sub_1805125E8(a3, mi.wID);
    }
  }
  if ( !a2 )
  {
    sub_1804C5C10(dword_1806DBD88, 1u, 0);
    sub_1804C5C10(dword_1806DBD88, 1u, 2u);
  }
  return 1LL;
}
