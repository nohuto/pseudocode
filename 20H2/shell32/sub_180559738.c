/*
 * XREFs of sub_180559738 @ 0x180559738
 * Callers:
 *     sub_180558C94 @ 0x180558C94 (sub_180558C94.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     sub_1805594F4 @ 0x1805594F4 (sub_1805594F4.c)
 */

__int64 __fastcall sub_180559738(const WCHAR *a1, unsigned __int8 a2, __int64 a3, int *a4)
{
  int v4; // esi
  int v8; // ebx
  int v9; // r14d
  unsigned int i; // ebx
  const WCHAR **v11; // rsi
  int v12; // eax
  __int64 v13; // rcx
  LPVOID *v14; // rdi
  int v15; // eax
  LPVOID *v16; // rsi
  __int64 v17; // r14
  DWORD v19; // [rsp+20h] [rbp-20h] BYREF
  DWORD v20; // [rsp+24h] [rbp-1Ch] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  void *v22; // [rsp+30h] [rbp-10h] BYREF
  int v23; // [rsp+88h] [rbp+48h] BYREF

  v4 = a2;
  *a4 = 0;
  v23 = 0;
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  v8 = sub_180068D9C(HKEY_LOCAL_MACHINE, a1, L"SharingStates", &v23);
  if ( v8 == -2147024894 )
  {
    v8 = 0;
    v23 = 4 * v4 + 1;
  }
  if ( v8 >= 0 )
  {
    v9 = 0;
    for ( i = 0; i < 5; ++i )
    {
      v11 = (const WCHAR **)((char *)&unk_1806D4060 + 32 * i);
      if ( sub_180068D9C(HKEY_LOCAL_MACHINE, a1, v11[3], &v19) >= 0 && v19 == 1 )
        v9 |= *(_DWORD *)v11;
    }
    pv = 0LL;
    v8 = sub_1805594F4((__int64)a1, (__int64)L"SharedFolders", &pv, &v19);
    if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024894 )
    {
      v22 = 0LL;
      v12 = sub_1805594F4((__int64)a1, (__int64)L"UnsharedFolders", &v22, &v20);
      v13 = v19;
      v8 = v12;
      if ( ((v12 + 0x80000000) & 0x80000000) != 0 || v12 == -2147024894 )
      {
        v8 = 0;
        *(_QWORD *)(a3 + 16) = pv;
        *(_QWORD *)(a3 + 32) = v22;
        *(_DWORD *)(a3 + 24) = v20;
        v15 = v23;
        *(_DWORD *)(a3 + 8) = v13;
        *(_DWORD *)(a3 + 4) = v9;
        *(_DWORD *)a3 = 1;
        v14 = 0LL;
        *a4 = v15;
      }
      else
      {
        v14 = (LPVOID *)pv;
      }
      if ( v14 )
      {
        if ( (_DWORD)v13 )
        {
          v16 = v14;
          v17 = v13;
          do
          {
            CoTaskMemFree(*v16++);
            --v17;
          }
          while ( v17 );
        }
        CoTaskMemFree(v14);
      }
    }
  }
  return (unsigned int)v8;
}
