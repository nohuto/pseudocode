/*
 * XREFs of sub_180326348 @ 0x180326348
 * Callers:
 *     sub_180048488 @ 0x180048488 (sub_180048488.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180112138 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801121A0 (_Init_thread_header.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801C62A8 @ 0x1801C62A8 (sub_1801C62A8.c)
 *     sub_1801C659C @ 0x1801C659C (sub_1801C659C.c)
 *     sub_180326830 @ 0x180326830 (sub_180326830.c)
 *     sub_18055B45C @ 0x18055B45C (sub_18055B45C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180326348(_QWORD *a1, char *a2)
{
  __int64 v4; // r8
  unsigned int v5; // edi
  int v6; // eax
  int v7; // ebx
  int v8; // r9d
  int v9; // edx
  int v10; // eax
  int v11; // eax
  int v12; // esi
  __int64 v13; // r8
  int v14; // ebx
  char v15; // si
  _QWORD *ThreadLocalStoragePointer; // rax
  void *v17; // rax
  int v18; // eax
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v21[4]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v22; // [rsp+3Ch] [rbp-C4h]
  unsigned int v23; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v24; // [rsp+44h] [rbp-BCh]
  unsigned __int16 v25; // [rsp+48h] [rbp-B8h]
  const WCHAR *v26[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v27[20]; // [rsp+60h] [rbp-A0h] BYREF
  int v28; // [rsp+100h] [rbp+0h] BYREF
  WCHAR *v29[3]; // [rsp+108h] [rbp+8h] BYREF
  WCHAR *v30[3]; // [rsp+120h] [rbp+20h] BYREF
  _UNKNOWN *retaddr; // [rsp+168h] [rbp+68h]

  sub_180326830(a1, v21);
  v5 = 0;
  memset(v30, 0, sizeof(v30));
  memset(v29, 0, sizeof(v29));
  if ( !v21[2] )
  {
    v7 = -2147467259;
    if ( v21[1] )
    {
      if ( sub_1801C62A8(hInstance, v22, v4, v26, &v20) )
      {
        v7 = sub_180064BA0((__int64)v30, (__int64)v26[0], (unsigned __int16)v20);
        if ( v7 >= 0 )
        {
          v11 = sub_1801C659C(v29, hInstance, v23, a1[4]);
          v7 = v11;
          if ( v11 < 0 )
          {
            v8 = v11;
            v9 = 634;
            goto LABEL_13;
          }
          goto LABEL_18;
        }
      }
      v9 = 633;
    }
    else
    {
      v12 = -2147467259;
      if ( !sub_1801C62A8(hInstance, v22, v4, v26, &v20)
        || (v12 = sub_180064BA0((__int64)v30, (__int64)v26[0], (unsigned __int16)v20), v12 < 0) )
      {
        sub_18006CA9C((int)retaddr, 638, (int)"shell\\shell32\\itemhelp.cpp", v12);
        v7 = v12;
        goto LABEL_37;
      }
      if ( sub_1801C62A8(hInstance, v23, v13, v26, &v20) )
      {
        v7 = sub_180064BA0((__int64)v29, (__int64)v26[0], (unsigned __int16)v20);
        if ( v7 >= 0 )
          goto LABEL_18;
      }
      v9 = 639;
    }
    v8 = v7;
    goto LABEL_13;
  }
  v6 = sub_1801C659C(v30, hInstance, v22, a1[3]);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = v6;
    v9 = 627;
LABEL_13:
    sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\itemhelp.cpp", v8);
LABEL_37:
    v5 = v7;
    goto LABEL_38;
  }
  v10 = sub_1801C659C(v29, hInstance, v23, a1[3]);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = v10;
    v9 = 628;
    goto LABEL_13;
  }
LABEL_18:
  v14 = 16781312;
  if ( v21[0] )
    v14 = 16781328;
  memset(v27, 0, sizeof(v27));
  LODWORD(v27[0]) = 160;
  *(_QWORD *)((char *)v27 + 4) = a1[1];
  *(_QWORD *)((char *)&v27[1] + 4) = hInstance;
  HIDWORD(v27[2]) = v14;
  v15 = 1;
  LODWORD(v27[9]) = 1;
  *(WCHAR **)((char *)&v27[3] + 4) = v30[0];
  *(WCHAR **)((char *)&v27[6] + 4) = v29[0];
  *(_QWORD *)((char *)&v27[4] + 4) = (unsigned __int16)-(v21[0] != 0);
  v28 = 1;
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  if ( v21[0] )
  {
    if ( dword_1806DC1C4 > *(_DWORD *)(ThreadLocalStoragePointer[TlsIndex] + 4LL) )
    {
      Init_thread_header(&dword_1806DC1C4);
      if ( dword_1806DC1C4 == -1 )
      {
        qword_1806D5AEC = v24;
        dword_1806D5AF4 = 2;
        qword_1806D5AF8 = v25;
        Init_thread_footer(&dword_1806DC1C4);
      }
    }
    HIDWORD(v27[7]) = 2;
    v17 = &unk_1806D5AE8;
    v28 = 2;
  }
  else
  {
    if ( dword_1806DC1C8 > *(_DWORD *)(ThreadLocalStoragePointer[TlsIndex] + 4LL) )
    {
      Init_thread_header(&dword_1806DC1C8);
      if ( dword_1806DC1C8 == -1 )
      {
        qword_1806D5B04 = v24;
        Init_thread_footer(&dword_1806DC1C8);
      }
    }
    HIDWORD(v27[7]) = 1;
    v17 = &unk_1806D5B00;
  }
  v27[8] = v17;
  v18 = sub_18055B45C(v27, &v28, 0LL, 0LL);
  v7 = v18;
  if ( v18 < 0 )
  {
    v8 = v18;
    v9 = 682;
    goto LABEL_13;
  }
  if ( !v21[0] || v28 != 1 )
    v15 = 0;
  *a2 = v15;
LABEL_38:
  sub_1800B14A0((__int64)v29);
  sub_1800B14A0((__int64)v30);
  return v5;
}
