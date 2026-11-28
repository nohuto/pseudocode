/*
 * XREFs of sub_180435C70 @ 0x180435C70
 * Callers:
 *     sub_180435370 @ 0x180435370 (sub_180435370.c)
 *     sub_180437A50 @ 0x180437A50 (sub_180437A50.c)
 * Callees:
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_180076930 @ 0x180076930 (sub_180076930.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_898 @ 0x18022D940 (SHELL32_898.c)
 *     sub_180250AF0 @ 0x180250AF0 (sub_180250AF0.c)
 *     sub_180434EBC @ 0x180434EBC (sub_180434EBC.c)
 *     sub_1804366F4 @ 0x1804366F4 (sub_1804366F4.c)
 *     sub_1804368B4 @ 0x1804368B4 (sub_1804368B4.c)
 *     sub_180436BF4 @ 0x180436BF4 (sub_180436BF4.c)
 */

__int64 __fastcall sub_180435C70(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  unsigned int v5; // eax
  LPCITEMIDLIST *v6; // r14
  unsigned __int64 v7; // r12
  __int64 v8; // rcx
  BOOL v9; // r13d
  int v10; // r15d
  __int64 v11; // rdi
  __int64 v12; // rcx
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 *v17; // rcx
  __int64 *v18; // rcx
  STGMEDIUM v20; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h]
  _QWORD v22[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v23; // [rsp+70h] [rbp-98h]
  int v24; // [rsp+74h] [rbp-94h]
  __int64 v25; // [rsp+78h] [rbp-90h]
  LPCITEMIDLIST *v26; // [rsp+80h] [rbp-88h] BYREF
  WCHAR String1[264]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR String2[264]; // [rsp+298h] [rbp+190h] BYREF

  v4 = sub_1804366F4(*(_QWORD *)a1, *(_QWORD *)(a1 + 80), a3, String1);
  if ( v4 >= 0 )
  {
    STORAGE_SHCreateDirectory(0LL, String1);
    v5 = *(_DWORD *)(a1 + 16);
    if ( v5 )
    {
      if ( v5 <= 2 )
      {
        if ( *(_DWORD *)(a1 + 24) )
        {
          sub_180436BF4(a1);
        }
        else
        {
          v16 = *(_QWORD *)(a1 + 64);
          v22[1] = 0LL;
          v24 = -1;
          v21 = 0LL;
          LOWORD(v22[0]) = 15;
          *(_OWORD *)&v20.hBitmap = 0LL;
          v23 = 1;
          LODWORD(v25) = 1;
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *, HBITMAP *))(*(_QWORD *)v16 + 24LL))(v16, v22, &v20.hBitmap);
          if ( v4 < 0 )
            goto LABEL_35;
          sub_1804368B4(a1, v20.pUnkForRelease);
          ReleaseStgMedium((LPSTGMEDIUM)&v20.hBitmap);
        }
      }
      else if ( v5 == 3 )
      {
        v6 = 0LL;
        LODWORD(v7) = 0;
        v26 = 0LL;
        if ( *(_DWORD *)(a1 + 20) )
        {
          v7 = (unsigned int)sub_180250AF0(*(_QWORD *)(a1 + 64));
          if ( is_mul_ok(v7, 8uLL) )
          {
            sub_1800A6F0C(v8, 1, 8 * v7, (void **)&v26);
            v6 = v26;
          }
        }
        v9 = *(_DWORD *)(a1 + 44) && (*(_BYTE *)(a1 + 48) & 4) == 0;
        v10 = 0;
        v11 = 0LL;
        do
        {
          if ( (unsigned int)v11 >= 6 )
            break;
          if ( (int)SHGetFolderPathEx_0(*(&off_1805AE8A0 + v11), 0x4000LL, 0LL, String2, 260) >= 0
            && (SHELL32_850(String2, String1) & 0xA) != 0 )
          {
            v10 = 1;
          }
          v11 = (unsigned int)(v11 + 1);
        }
        while ( !v10 );
        v12 = *(_QWORD *)(a1 + 72);
        v13 = v9 | 8;
        if ( !v10 )
          v13 = v9;
        if ( v12 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 312LL))(v12, 0LL);
        v4 = SHELL32_898(*(_QWORD *)(a1 + 8), 0LL, String1, *(_QWORD *)(a1 + 64), v13, (__int64)v6, v7);
        if ( v6 )
        {
          v14 = *(_QWORD *)(a1 + 72);
          if ( v14 )
            sub_180434EBC(v14, v6, v7, *(_QWORD *)(a1 + 64), (a1 + 36) & -(__int64)(*(_DWORD *)(a1 + 32) != 0));
          sub_180076930((LPVOID *)v6, v7);
        }
        v15 = *(_QWORD *)(a1 + 72);
        if ( v15 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 312LL))(v15, 1LL);
      }
    }
    if ( v4 >= 0 && *(_DWORD *)(a1 + 52) )
    {
      v17 = *(__int64 **)(a1 + 64);
      LODWORD(v26) = *(_DWORD *)(a1 + 52);
      sub_180005070(v17, word_1806D54E0, &v26, 4u);
      v18 = *(__int64 **)(a1 + 64);
      LODWORD(v26) = *(_DWORD *)(a1 + 52);
      sub_180005070(v18, word_1806D54CE, &v26, 4u);
    }
  }
LABEL_35:
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return (unsigned int)v4;
}
