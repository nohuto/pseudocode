/*
 * XREFs of sub_1803C5098 @ 0x1803C5098
 * Callers:
 *     sub_1803C2520 @ 0x1803C2520 (sub_1803C2520.c)
 *     sub_1803C4A70 @ 0x1803C4A70 (sub_1803C4A70.c)
 *     sub_1803C4E30 @ 0x1803C4E30 (sub_1803C4E30.c)
 *     sub_1803C4FC0 @ 0x1803C4FC0 (sub_1803C4FC0.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_1801BC394 @ 0x1801BC394 (sub_1801BC394.c)
 *     sub_1801DE7D0 @ 0x1801DE7D0 (sub_1801DE7D0.c)
 *     sub_1803C34C0 @ 0x1803C34C0 (sub_1803C34C0.c)
 */

__int64 __fastcall sub_1803C5098(__int64 a1, const ITEMIDLIST *a2, unsigned int a3, void **a4)
{
  unsigned __int16 *p_cb; // rbp
  __int64 v8; // rax
  int v9; // esi
  ITEMIDLIST *v10; // rdi
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rcx
  _WORD *v14; // rbx
  void *v15; // rdx
  int v17; // [rsp+20h] [rbp-48h]
  void *Src; // [rsp+28h] [rbp-40h] BYREF
  HLOCAL hMem[7]; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  p_cb = &a2->mkid.cb;
  v8 = sub_1800A8188(a2, -1091633138);
  if ( !v8 || *(_DWORD *)(v8 + 4) != a3 )
  {
    v10 = 0LL;
    pv = 0LL;
    if ( v8 )
    {
      v11 = sub_1800A91C4(p_cb, (__int64 *)&pv);
      v10 = (ITEMIDLIST *)pv;
      v9 = v11;
      if ( v11 < 0 )
      {
LABEL_13:
        CoTaskMemFree(v10);
        return (unsigned int)v9;
      }
      v12 = sub_1800A8188((const ITEMIDLIST *)pv, -1091633138);
      if ( v12 )
      {
        *(_DWORD *)(v12 + 4) = -1091633152;
        sub_1801BC394(v10);
      }
      p_cb = &v10->mkid.cb;
    }
    v9 = sub_1803C34C0(a1 + 64, a3, &Src);
    if ( v9 >= 0 )
    {
      v17 = sub_18004C818(Src, 0LL);
      LODWORD(pv) = v17 + 10;
      v9 = sub_1800A6D5C(v13, 64, v17 + 10, hMem);
      if ( v9 >= 0 )
      {
        v14 = hMem[0];
        *(_WORD *)hMem[0] = (_WORD)pv;
        v14[1] = ++*(_DWORD *)(a1 + 188);
        v15 = Src;
        *((_DWORD *)v14 + 1) = -1091633138;
        v14[4] = a3;
        memcpy(v14 + 5, v15, v17);
        v9 = sub_1801DE7D0(p_cb, v14, a4);
        LocalFree(v14);
      }
      CoTaskMemFree(Src);
    }
    goto LABEL_13;
  }
  return (unsigned int)sub_1800A91C4(p_cb, (__int64 *)a4);
}
