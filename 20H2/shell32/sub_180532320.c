/*
 * XREFs of sub_180532320 @ 0x180532320
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     ILCloneFirst @ 0x1800A35D0 (ILCloneFirst.c)
 *     sub_1800B420C @ 0x1800B420C (sub_1800B420C.c)
 *     sub_1800E3744 @ 0x1800E3744 (sub_1800E3744.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18048AB38 @ 0x18048AB38 (sub_18048AB38.c)
 */

__int64 __fastcall sub_180532320(__int64 a1, IStream *a2)
{
  HRESULT v4; // ebx
  ULONG v5; // ebp
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // rdi
  __int64 v8; // rcx
  _DWORD *v9; // rax
  _DWORD *v10; // rsi
  __int64 v11; // r8
  WCHAR *v12; // rbx
  __int64 v13; // rax
  LPITEMIDLIST v14; // rbp
  _DWORD pv[2]; // [rsp+20h] [rbp-38h] BYREF

  v4 = IStream_Read(a2, pv, 8u);
  if ( v4 >= 0 )
  {
    if ( pv[0] <= 8u )
      return (unsigned int)-2147467259;
    v5 = pv[0] - 8;
    v6 = (unsigned __int16 *)sub_1800E3744((unsigned int)(pv[0] - 8));
    v7 = v6;
    if ( !v6 )
      return (unsigned int)-2147024882;
    if ( IStream_Read(a2, v6, v5) < 0
      || v5 < 3
      || (v8 = *v7, v8 + 2 > (unsigned __int64)v5)
      || *(unsigned __int16 *)((char *)v7 + v8) )
    {
      v4 = -2147467259;
    }
    else
    {
      v9 = sub_18048AB38((__int64)v7, pv[1]);
      v10 = v9;
      if ( v9 )
      {
        *(_QWORD *)(a1 + 8) = v9;
        v11 = (*v7 + 3) & 0xFFFFFFFE;
        if ( v5 >= (unsigned __int64)(v11 + 4) )
          v9[4] = *(_DWORD *)((char *)v7 + v11);
        if ( v5 >= (unsigned __int64)(v11 + 10) )
        {
          v12 = (unsigned __int16 *)((char *)v7 + v11 + 8);
          if ( v12 && *(_DWORD *)((char *)v7 + v11 + 4) )
          {
            if ( !PathIsRelativeW((unsigned __int16 *)((char *)v7 + v11 + 8)) )
            {
              *((_QWORD *)v10 + 3) = StrDupW(v12);
              v13 = -1LL;
              do
                ++v13;
              while ( v12[v13] );
              v10[8] = *(_DWORD *)&v12[v13 + 1];
            }
          }
          else if ( (unsigned int)sub_1800B420C((unsigned __int16 *)((char *)v7 + v11 + 8), v5 - (unsigned int)v11 - 8) )
          {
            *((_QWORD *)v10 + 5) = SHELL32_20(v12);
          }
        }
        v4 = -2147024882;
        v14 = ILCloneFirst(*(LPCITEMIDLIST *)v10);
        if ( v14 )
        {
          CoTaskMemFree(*(LPVOID *)v10);
          *(_QWORD *)v10 = v14;
          return 0;
        }
      }
      else
      {
        v4 = -2147024882;
      }
    }
    CoTaskMemFree(v7);
  }
  return (unsigned int)v4;
}
