/*
 * XREFs of sub_18053DE50 @ 0x18053DE50
 * Callers:
 *     sub_180538A40 @ 0x180538A40 (sub_180538A40.c)
 *     sub_18054C9B0 @ 0x18054C9B0 (sub_18054C9B0.c)
 * Callees:
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     sub_180031084 @ 0x180031084 (sub_180031084.c)
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048AD58 @ 0x18048AD58 (sub_18048AD58.c)
 *     sub_18051C138 @ 0x18051C138 (sub_18051C138.c)
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 *     sub_1805403BC @ 0x1805403BC (sub_1805403BC.c)
 *     sub_18054213C @ 0x18054213C (sub_18054213C.c)
 */

__int64 __fastcall sub_18053DE50(__int64 *a1, __int64 a2, __int64 *a3, _BYTE *a4)
{
  LPITEMIDLIST ID; // rax
  _DWORD *v8; // rax
  int v9; // edi
  __int64 v10; // rsi
  __int64 v11; // rdx
  int v12; // edx
  int v13; // ecx
  unsigned int v14; // esi
  __int64 *v15; // rdi
  int v16; // eax
  __int64 v17; // r14
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rdx
  LPCITEMIDLIST pidl2; // [rsp+30h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-18h] BYREF

  if ( *((_DWORD *)a1 + 63) == -1 && (int)sub_180031084(a3, 0, (LPITEMIDLIST *)&pidl) >= 0 )
  {
    if ( sub_180055870((unsigned __int16 *)a1[24], &pidl->mkid.cb, 1) )
    {
      ID = ILFindLastID(pidl);
      if ( (int)sub_1805403BC(a1 - 2, ID, 0LL, &pidl2, 0LL) >= 0 )
        *((_DWORD *)a1 + 63) = (_DWORD)pidl2;
    }
    if ( (a1[44] & 0x200000) != 0 )
    {
      v8 = (_DWORD *)a1[33];
      if ( v8 )
      {
        v9 = *v8 - 1;
        if ( v9 >= 0 )
        {
          v10 = 8LL * v9;
          do
          {
            v11 = **(_QWORD **)(v10 + *(_QWORD *)(a1[33] + 8));
            if ( v11 && (int)sub_18051C138((IUnknown *)a1[25], v11, &pidl2) >= 0 )
            {
              if ( ILIsEqual(pidl, pidl2) )
                *((_DWORD *)a1 + 63) = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*(a1 - 2) + 416))(
                                         a1 - 2,
                                         (unsigned int)v9);
              CoTaskMemFree((LPVOID)pidl2);
            }
            v10 -= 8LL;
            --v9;
          }
          while ( v9 >= 0 );
        }
      }
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  v12 = *((_DWORD *)a1 + 63);
  if ( v12 < 0 )
  {
    if ( !(unsigned int)sub_180003718((__int64)a3, (unsigned __int16)word_1806D54CC, 0)
      && (a1[44] & 0x400000) == 0
      && (*a4 & 0x2C) == 0 )
    {
      LODWORD(pidl2) = 4;
      sub_180005070(a3, word_1806D54CC, &pidl2, 4u);
    }
    *((_DWORD *)a1 + 88) |= 0x200u;
    return 0LL;
  }
  else
  {
    if ( (a1[44] & 0x80000) != 0 )
    {
      v13 = *((_DWORD *)a1 + 61) + 1;
      if ( (a1[31] & 1) == 0 )
        v13 = *((_DWORD *)a1 + 61);
      v14 = v13 - 1;
      if ( v13 <= v12 )
        v14 = v13;
      if ( (unsigned int)SendMessageW((HWND)a1[28], 0x452u, *((int *)a1 + 63), (int)v14) )
      {
        v15 = a1 - 2;
        v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*(a1 - 2) + 408))(a1 - 2, *((unsigned int *)a1 + 63));
        v17 = sub_1800A6310(a1[33], v16);
        if ( v17 )
        {
          v18 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v15 + 408))(a1 - 2, v14);
          sub_18009ED20(a1[33], v18, v17);
          sub_18048AD58(a1[33]);
          sub_18053273C((void **)a1 + 32);
          v19 = *v15;
          *((_DWORD *)a1 + 88) |= 0x10200u;
          (*(void (__fastcall **)(__int64 *, _QWORD, __int64))(v19 + 368))(a1 - 2, v14, 1LL);
          *((_DWORD *)a1 + 88) &= ~0x200u;
          sub_18054213C(a1 - 2);
          (*(void (__fastcall **)(__int64 *, __int64))(*v15 + 320))(a1 - 2, 1LL);
        }
      }
    }
    v20 = *a1;
    *((_DWORD *)a1 + 63) = -1;
    (*(void (__fastcall **)(__int64 *))(v20 + 40))(a1);
    return 1LL;
  }
}
