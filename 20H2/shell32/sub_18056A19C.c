/*
 * XREFs of sub_18056A19C @ 0x18056A19C
 * Callers:
 *     sub_18056A048 @ 0x18056A048 (sub_18056A048.c)
 *     sub_18056A584 @ 0x18056A584 (sub_18056A584.c)
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180568E30 @ 0x180568E30 (sub_180568E30.c)
 *     sub_180569408 @ 0x180569408 (sub_180569408.c)
 *     sub_180569434 @ 0x180569434 (sub_180569434.c)
 *     sub_18056A374 @ 0x18056A374 (sub_18056A374.c)
 */

__int64 __fastcall sub_18056A19C(unsigned __int16 *Src, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  LPVOID v7; // rdi
  int v8; // ebx
  LPVOID v9; // rax
  __int64 v10; // rsi
  unsigned int v11; // r14d
  int v12; // ecx
  IUnknown *punk; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h] BYREF
  void *ppv; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+80h] [rbp+40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  v6 = sub_1801119B0(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[2] = 0LL;
    v6[3] = 0LL;
    *(_DWORD *)v6 = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v9 = SHELL32_20(Src);
    *((_QWORD *)v7 + 1) = v9;
    if ( v9 )
    {
      if ( a2 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v17);
        if ( v8 >= 0 )
        {
          if ( !v17 )
          {
LABEL_28:
            if ( v8 >= 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)v7);
              *a3 = v7;
            }
            goto LABEL_32;
          }
          v8 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)v7 + 1), &stru_1805F46A0, &ppv);
          if ( v8 >= 0 )
          {
            v8 = sub_18056A374(v17, &v15);
            if ( v8 >= 0 )
            {
              v10 = v15;
              v11 = 0;
              do
              {
                if ( v11 >= v17 )
                  break;
                v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)a2 + 64LL))(a2, v11, &punk);
                if ( v8 >= 0 )
                {
                  v8 = SHGetIDListFromObject(punk, &ppidl);
                  if ( v8 >= 0 )
                  {
                    v8 = sub_180568E30((__int64 *)v10, (__int64)ppidl);
                    if ( v8 < 0 )
                      CoTaskMemFree(ppidl);
                  }
                  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                }
                ++v11;
              }
              while ( v8 >= 0 );
              if ( v8 >= 0 )
              {
                v12 = *(_QWORD *)v10 ? **(_DWORD **)v10 : 0;
                if ( v12 > 0 )
                {
                  *((_QWORD *)v7 + 2) = v10;
                  _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
                  v10 = v15;
                }
              }
              sub_180569408(v10);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            goto LABEL_28;
          }
        }
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)v7);
        *a3 = v7;
        v8 = 0;
      }
    }
    else
    {
      v8 = -2147024882;
    }
LABEL_32:
    sub_180569434(v7);
    return (unsigned int)v8;
  }
  return (unsigned int)-2147024882;
}
