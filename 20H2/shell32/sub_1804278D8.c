/*
 * XREFs of sub_1804278D8 @ 0x1804278D8
 * Callers:
 *     PrepareDiscForBurnRunDllW @ 0x1801CB760 (PrepareDiscForBurnRunDllW.c)
 *     sub_1801D0778 @ 0x1801D0778 (sub_1801D0778.c)
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x18021F9B4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 * Callees:
 *     sub_1800FC9F0 @ 0x1800FC9F0 (sub_1800FC9F0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C8F84 @ 0x1801C8F84 (sub_1801C8F84.c)
 *     sub_1801C9314 @ 0x1801C9314 (sub_1801C9314.c)
 *     sub_180220A40 @ 0x180220A40 (sub_180220A40.c)
 *     sub_180426FF4 @ 0x180426FF4 (sub_180426FF4.c)
 *     sub_18042708C @ 0x18042708C (sub_18042708C.c)
 *     sub_180427784 @ 0x180427784 (sub_180427784.c)
 *     sub_1804A1884 @ 0x1804A1884 (sub_1804A1884.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804278D8(__int64 a1, int a2, int a3)
{
  __int64 v4; // rdi
  int v5; // esi
  int v6; // r14d
  int v7; // r12d
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // r15
  unsigned int v11; // ebx
  int v12; // eax
  int v14; // [rsp+30h] [rbp-A9h] BYREF
  _BYTE v15[4]; // [rsp+34h] [rbp-A5h] BYREF
  __int64 v16; // [rsp+38h] [rbp-A1h]
  unsigned int Parameter; // [rsp+40h] [rbp-99h] BYREF
  int v18; // [rsp+44h] [rbp-95h]
  __int128 v19; // [rsp+48h] [rbp-91h] BYREF
  int v20; // [rsp+58h] [rbp-81h]
  HANDLE hMutex; // [rsp+60h] [rbp-79h]
  __int64 (__fastcall **v22)(int, int, int, int, BOOL); // [rsp+70h] [rbp-69h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-61h]
  int v24; // [rsp+80h] [rbp-59h]
  __int64 v25; // [rsp+88h] [rbp-51h]
  int v26; // [rsp+90h] [rbp-49h]
  _WORD v27[18]; // [rsp+94h] [rbp-45h] BYREF
  int v28; // [rsp+B8h] [rbp-21h]
  _DWORD v29[3]; // [rsp+BCh] [rbp-1Dh] BYREF
  __int64 v30; // [rsp+C8h] [rbp-11h]
  __int64 v31; // [rsp+D0h] [rbp-9h]
  __int16 v32; // [rsp+D8h] [rbp-1h]
  __int64 v33; // [rsp+E0h] [rbp+7h]

  v4 = a2;
  v16 = a1;
  v5 = 0;
  v6 = 1;
  do
  {
    v7 = 0;
    v8 = 1;
    Parameter = -1;
    v18 = 0;
    v19 = 0LL;
    v20 = 0;
    hMutex = 0LL;
    if ( (int)sub_180427784(&Parameter, v4) >= 0 )
    {
      if ( (int)sub_1800FC9F0((unsigned int)v4, 0LL, 0, v9, 0LL, &v14) >= 0 )
        v8 = v14 != 0;
      if ( !a3 && v8 )
        v6 = 0;
      v10 = v19;
      v11 = 0;
      do
      {
        if ( v11 >= *(_DWORD *)(v10 + 856) )
          break;
        if ( !StrCmpICW((LPCWSTR)(*(_QWORD *)(v10 + 848) + 136LL + 208LL * v11), L"UDF") )
          v5 = 1;
        ++v11;
      }
      while ( !v5 );
      v22 = off_1805AB510;
      lpMem = (LPVOID)v19;
      v24 = v4;
      v25 = 0LL;
      v28 = v5;
      v5 = 0;
      v29[0] = 0;
      v29[1] = v6;
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0;
      v33 = 0LL;
      v6 = 1;
      _InterlockedAdd((volatile signed __int32 *)(v19 + 8), 1u);
      v26 = 1;
      v27[0] = 0;
      sub_1801C8F84((unsigned int)v4, (__int64)v29, (__int64)v15);
      v12 = sub_1804A1884(&v22, v16, &qword_1806DBB60[v4]);
      v8 = v26;
      if ( v12 == 1 && v26 == 2 )
      {
        v8 = sub_18042708C((char *)&Parameter, (__int64)v27, v32);
        if ( !v8 )
        {
          if ( v18 )
          {
            v7 = 1;
            sub_1801C9314((unsigned int)v4, 0);
          }
        }
      }
      v22 = off_1805AB510;
      sub_180220A40((volatile signed __int32 *)lpMem);
    }
    sub_180426FF4((volatile signed __int32 **)&v19);
    if ( hMutex )
    {
      ReleaseMutex(hMutex);
      CloseHandle(hMutex);
    }
  }
  while ( v7 );
  return v8;
}
