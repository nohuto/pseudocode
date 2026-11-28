/*
 * XREFs of sub_1803AC05C @ 0x1803AC05C
 * Callers:
 *     sub_1803ABBB0 @ 0x1803ABBB0 (sub_1803ABBB0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803ABDD4 @ 0x1803ABDD4 (sub_1803ABDD4.c)
 */

__int64 __fastcall sub_1803AC05C(IUnknown *punkSite, __int64 a2, int a3, unsigned int a4, IUnknown *punk, int *a6)
{
  unsigned int v9; // r14d
  _DWORD *v10; // rax
  int v11; // ebx
  _DWORD *v12; // rdi
  int v13; // eax
  int v14; // eax
  int v15; // eax
  struct IUnknownVtbl *v16; // rax
  struct IUnknownVtbl *lpVtbl; // rcx
  int QueryInterface; // edx
  struct IUnknownVtbl *v19; // rax

  v9 = -2147024882;
  v10 = sub_180040F50(0x28uLL);
  v11 = 0;
  v12 = v10;
  if ( v10 )
  {
    *(_QWORD *)v10 = a2;
    if ( a2 )
    {
      v10[2] = a3;
      v13 = *a6;
      v12[3] = *a6;
    }
    else
    {
      *((_QWORD *)v10 + 3) = punk;
      v13 = v10[3];
    }
    if ( !v13 )
    {
      v14 = sub_1803ABDD4((__int64)punkSite, a2);
      if ( v14 != -1 )
        v12[3] = v14;
    }
    if ( !v12[3] )
      goto LABEL_24;
    v12[4] = a4;
    v15 = a4 / HIDWORD(punkSite[5].lpVtbl);
    v12[8] = 1;
    v12[5] = v15;
    if ( (unsigned int)sub_18009ED20((__int64)punkSite[2].lpVtbl, 0x7FFFFFFF, (__int64)v12) == -1 )
      goto LABEL_24;
    v9 = 0;
    *a6 = v12[3];
    if ( !punkSite[3].lpVtbl )
    {
      v16 = (struct IUnknownVtbl *)SetTimer((HWND)punkSite[4].lpVtbl, 0x3E8uLL, HIDWORD(punkSite[5].lpVtbl), 0LL);
      punkSite[3].lpVtbl = v16;
      if ( !v16 )
      {
        lpVtbl = punkSite[2].lpVtbl;
        if ( lpVtbl )
          QueryInterface = (int)lpVtbl->QueryInterface;
        else
          QueryInterface = 0;
        sub_1800A6310((__int64)lpVtbl, QueryInterface - 1);
      }
    }
    if ( punkSite[3].lpVtbl )
    {
      if ( !a2 )
      {
        IUnknown_SetSite(punk, punkSite);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
      }
      if ( !LODWORD(punkSite[5].lpVtbl) )
      {
        v19 = punkSite[2].lpVtbl;
        if ( v19 )
          v11 = (int)v19->QueryInterface;
        if ( v11 == 1 )
          LODWORD(punkSite[5].lpVtbl) = GetTickCount();
      }
    }
    else
    {
LABEL_24:
      *a6 = 0;
      sub_180111ECC(v12);
      return (unsigned int)-2147467259;
    }
  }
  return v9;
}
