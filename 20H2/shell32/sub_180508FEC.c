/*
 * XREFs of sub_180508FEC @ 0x180508FEC
 * Callers:
 *     sub_180509270 @ 0x180509270 (sub_180509270.c)
 *     sub_1805092D0 @ 0x1805092D0 (sub_1805092D0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 */

__int64 __fastcall sub_180508FEC(
        int a1,
        _QWORD *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        LPUNKNOWN pUnk,
        _OWORD *a6,
        __int64 a7,
        __int64 a8)
{
  int v12; // edi
  char *v13; // rax
  char *v14; // rbx
  unsigned __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  _QWORD *v22; // rdx
  unsigned int v23; // ebp
  __int64 v24; // rcx
  unsigned __int64 v25; // r9
  const WCHAR *v26; // r8
  __int64 v27; // rdx
  __int64 v29; // [rsp+20h] [rbp-48h]
  __int64 v30; // [rsp+20h] [rbp-48h]
  __int64 v31; // [rsp+20h] [rbp-48h]
  char *v32; // [rsp+30h] [rbp-38h] BYREF

  v12 = -2147024882;
  v13 = (char *)sub_180040F50(0xA0uLL);
  v32 = v13;
  v14 = v13;
  if ( v13 )
  {
    *((_QWORD *)v13 + 5) = 1LL;
    *((_DWORD *)v13 + 12) = 0;
    *((_QWORD *)v13 + 7) = 0LL;
    *((_DWORD *)v13 + 16) = 0;
    *(_QWORD *)v13 = off_1805CF028;
    *((_QWORD *)v13 + 1) = off_1805B5F68;
    *((_QWORD *)v13 + 2) = off_1805B5EA0;
    *((_QWORD *)v13 + 3) = off_1805B5EC0;
    *((_QWORD *)v13 + 4) = off_1805B5E80;
    *((_QWORD *)v13 + 10) = 0LL;
    *((_QWORD *)v13 + 11) = 0LL;
    *((_QWORD *)v13 + 12) = 0LL;
    *((_QWORD *)v13 + 13) = 0LL;
    *((_QWORD *)v13 + 14) = 0LL;
    *((_QWORD *)v13 + 15) = 0LL;
    *((_QWORD *)v13 + 16) = 0LL;
    *((_QWORD *)v13 + 17) = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    *((_DWORD *)v14 + 18) = a1;
    v15 = a2[1];
    v12 = sub_1801C0D84((__int64)(v14 + 80), v15 + 1);
    if ( v12 >= 0 )
    {
      if ( CoMarshalInterThreadInterfaceInStream(&stru_18064F4E0, pUnk, (LPSTREAM *)v14 + 16) < 0 )
        sub_1800B6DA8((_QWORD *)v14 + 17, (__int64)pUnk);
      CoTaskMemFree(*((LPVOID *)v14 + 14));
      v18 = -1LL;
      do
        ++v18;
      while ( a3[v18] );
      v12 = sub_180062A10(v17, v16, a3, v18, v29, (char **)v14 + 14);
      if ( v12 >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)v14 + 15));
        v21 = -1LL;
        do
          ++v21;
        while ( a4[v21] );
        v12 = sub_180062A10(v20, v19, a4, v21, v30, (char **)v14 + 15);
        if ( v12 >= 0 )
        {
          v23 = 0;
          if ( v15 )
          {
            v24 = 0LL;
            do
            {
              v25 = -1LL;
              v26 = *(const WCHAR **)(*a2 + 8 * v24);
              do
                ++v25;
              while ( v26[v25] );
              v12 = sub_180062A10(v24, (__int64)v22, v26, v25, v31, &v32);
              if ( v12 >= 0 )
              {
                v27 = *((_QWORD *)v14 + 11);
                if ( v27 != *((_QWORD *)v14 + 13) || (int)sub_1801C0D84((__int64)(v14 + 80), v27 + 1) >= 0 )
                {
                  v22 = (_QWORD *)(*((_QWORD *)v14 + 10) + 8 * (*((_QWORD *)v14 + 11))++);
                  if ( v22 )
                    *v22 = v32;
                }
              }
              v24 = ++v23;
            }
            while ( v23 < v15 );
          }
          if ( v12 >= 0 )
          {
            v12 = (**(__int64 (__fastcall ***)(char *, __int64, __int64))v14)(v14, a7, a8);
            if ( v12 >= 0 )
              *((_OWORD *)v14 + 9) = *a6;
          }
        }
      }
    }
    (*(void (__fastcall **)(char *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v12;
}
