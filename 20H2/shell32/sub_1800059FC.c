/*
 * XREFs of sub_1800059FC @ 0x1800059FC
 * Callers:
 *     sub_180003320 @ 0x180003320 (sub_180003320.c)
 *     sub_18045A2E0 @ 0x18045A2E0 (sub_18045A2E0.c)
 * Callees:
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800059FC(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // r12d
  unsigned int i; // esi
  __int16 v8; // cx
  __int16 v9; // ax
  __int16 v10; // ax
  __int64 v11; // rax
  _DWORD *v12; // rax
  int v14; // eax
  STGMEDIUM hMem; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h]
  int v19; // [rsp+60h] [rbp-A0h]
  int v20; // [rsp+64h] [rbp-9Ch]
  int v21; // [rsp+68h] [rbp-98h]
  unsigned int v22[4]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v23[4]; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv[255]; // [rsp+88h] [rbp-78h]

  *a2 = 0;
  *a3 = 0;
  if ( a1 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, 1LL, &v16) >= 0 )
    {
      do
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, unsigned int *))(*(_QWORD *)v16 + 24LL))(
               v16,
               64LL,
               v23,
               v22);
        if ( v6 >= 0 )
        {
          for ( i = 0; i < v22[0]; ++i )
          {
            v8 = v23[16 * i];
            if ( v8 == 15 && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 1u;
            if ( v8 == word_1806D54BE && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 2u;
            if ( v8 == word_1806D54B4 && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 4u;
            if ( v8 == word_1806D54DA && ((__int64)pv[4 * i + 2] & 8) != 0 )
              *a2 |= 0x400u;
            if ( v8 == word_1806D54B6 && ((__int64)pv[4 * i + 2] & 0xD) != 0 )
              *a2 |= 8u;
            if ( v8 == word_1806D54B8 && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 0x10u;
            if ( v8 == word_1806D54CA && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 0x100u;
            if ( v8 == word_1806D54CC && ((__int64)pv[4 * i + 2] & 1) != 0 )
            {
              v14 = sub_180003718(a1, (unsigned __int16)word_1806D54CC, 0);
              *a3 = v14;
              if ( v14 )
                *a2 |= 0x200u;
            }
            v9 = v23[16 * i];
            if ( v9 == word_1806D54EA || v9 == word_1806D54EC )
              *a2 |= 0x800u;
            CoTaskMemFree(pv[4 * i]);
          }
        }
      }
      while ( !v6 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( (*a2 & 0x208) == 8 )
    {
      if ( (*(_BYTE *)a2 & 0x10) != 0 )
      {
        v10 = word_1806D54B8;
      }
      else
      {
        if ( (*a2 & 0x100) == 0 )
          return 0LL;
        v10 = word_1806D54CA;
      }
      v18 = 0LL;
      v20 = -1;
      v17 = v10;
      v19 = 1;
      v11 = *(_QWORD *)a1;
      v21 = 1;
      memset(&hMem, 0, sizeof(hMem));
      if ( !(*(unsigned int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(v11 + 24))(a1, &v17, &hMem) )
      {
        v12 = GlobalLock(hMem.hBitmap);
        if ( v12 )
        {
          if ( *v12 && (v12[1] & 0x8000) != 0 )
            *a2 |= 0x80u;
          GlobalUnlock(hMem.hBitmap);
        }
        ReleaseStgMedium(&hMem);
      }
    }
  }
  return 0LL;
}
