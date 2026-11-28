/*
 * XREFs of sub_18007ED04 @ 0x18007ED04
 * Callers:
 *     sub_18007DA68 @ 0x18007DA68 (sub_18007DA68.c)
 *     sub_18007E30C @ 0x18007E30C (sub_18007E30C.c)
 *     sub_18007E988 @ 0x18007E988 (sub_18007E988.c)
 *     sub_18007FAF4 @ 0x18007FAF4 (sub_18007FAF4.c)
 *     sub_18008149C @ 0x18008149C (sub_18008149C.c)
 *     sub_18008173C @ 0x18008173C (sub_18008173C.c)
 *     sub_180081ED0 @ 0x180081ED0 (sub_180081ED0.c)
 *     sub_180584754 @ 0x180584754 (sub_180584754.c)
 *     sub_180584880 @ 0x180584880 (sub_180584880.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007EEA4 @ 0x18007EEA4 (sub_18007EEA4.c)
 *     sub_18007F068 @ 0x18007F068 (sub_18007F068.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=3
void **__fastcall sub_18007ED04(__int64 a1, void **a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // r15
  unsigned __int64 i; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rdx
  void **v9; // rax
  void **v10; // r14
  void *v11; // r13
  void *v12; // r12
  _QWORD *v13; // rcx
  unsigned __int64 v14; // rbx
  unsigned __int64 j; // rax
  _QWORD *v16; // r8
  DWORD LastError; // ebx
  LPVOID v20[2]; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-18h]
  unsigned __int64 v23; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+38h]

  v3 = a1;
  v20[1] = a2;
  *a2 = 0LL;
  v4 = *(_QWORD *)(a1 + 48);
  pv = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( (int)sub_18007F068(&pv, v4) >= 0 )
  {
    for ( i = 0LL; i < v4; ++i )
    {
      if ( i >= v22 || (v6 = *((_QWORD *)pv + i), i >= *(_QWORD *)(v3 + 48)) )
      {
        sub_18006CA9C((int)retaddr, 82, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024809);
        sub_18006CA9C((int)retaddr, 23, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024809);
      }
      else
      {
        v7 = *(_QWORD *)(*(_QWORD *)(v3 + 40) + 8 * i);
        v8 = (v7 + 40) & ((unsigned __int128)-(__int128)(unsigned __int64)(v7 + 24) >> 64);
        *(_QWORD *)(v6 + 16) = *(_QWORD *)v8;
        *(_QWORD *)(v6 + 24) = *(_QWORD *)(v8 + 8);
        *(_DWORD *)(v6 + 32) = *(_DWORD *)(v8 + 0x10);
        if ( i == v4 - 1 )
        {
          v9 = (void **)sub_18007EEA4(v20, &pv);
          v10 = v9;
          if ( a2 != v9 )
          {
            v11 = *v9;
            v12 = *a2;
            if ( *a2 )
            {
              LastError = GetLastError();
              CoTaskMemFree(v12);
              SetLastError(LastError);
              v3 = a1;
            }
            *a2 = v11;
            *v10 = 0LL;
          }
          if ( v20[0] )
            CoTaskMemFree(v20[0]);
        }
      }
    }
  }
  v13 = pv;
  if ( pv )
  {
    v14 = 0LL;
    for ( j = v23; v14 < j; ++v14 )
    {
      v16 = (_QWORD *)v13[v14];
      if ( v16 )
      {
        *v16 = off_1805B1440;
        sub_180111ECC(v16);
        j = v23;
        v13 = pv;
      }
    }
    CoTaskMemFree(v13);
  }
  return a2;
}
