/*
 * XREFs of ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x18001F7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IndexForSize@@YAKKH@Z @ 0x18001420C (-IndexForSize@@YAKKH@Z.c)
 *     ?SnapIconSize96@@YAKK@Z @ 0x180014238 (-SnapIconSize96@@YAKK@Z.c)
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x18001425C (-FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSprocketsAdorner::ComputeBounds(CSprocketsAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  unsigned int v3; // ebp
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  signed int v10; // r9d
  signed int v11; // r10d
  char *v12; // rdx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  int v15; // r9d
  int v16; // r10d
  __int64 v17; // rax
  int v18; // r8d
  int v19; // ecx
  int v20; // eax
  __int64 result; // rax

  v3 = 0;
  *((_DWORD *)this + 66) = 0;
  v7 = a3->bottom - a3->top;
  if ( v7 <= 16 || v7 >= a3->right - a3->left )
  {
    *((_DWORD *)this + 66) = 1;
    v3 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 20) + 24LL))((char *)this + 160);
  }
  else
  {
    FitContentIntoBounds(a2, a3);
    v8 = IndexForSize(a3->right - a3->left);
    *((_DWORD *)this + 28) = v8;
    v9 = 100 * (a3->right - a3->left) / (a3->bottom - a3->top);
    v10 = abs32(v9 - 177);
    v11 = abs32(v9 - 133);
    v12 = (char *)&unk_18059B2E0;
    if ( v11 >= v10 )
      v12 = (char *)&unk_180560DC0;
    *((_DWORD *)this + 14) = (v11 >= v10) + 193;
    *((_QWORD *)this + 15) = &v12[24 * v8];
    v13 = a3->right - a3->left;
    *((_DWORD *)this + 27) = v13;
    v14 = SnapIconSize96(v13);
    v16 = 256;
    if ( v14 < 0x100 )
      v16 = v14;
    v17 = *((_QWORD *)this + 15);
    *((_DWORD *)this + 26) = v16;
    v18 = a3->bottom - a3->top;
    v19 = *(_DWORD *)(v17 + 16);
    if ( v18 < v15 * *(_DWORD *)(v17 + 20) / v16 )
      v20 = v19 * v18 / *(_DWORD *)(v17 + 20);
    else
      v20 = v15 * v19 / v16;
    a2->bottom = a2->top + v20;
    a2->right = a2->left + a3->right - a3->left;
  }
  result = v3;
  *(struct tagRECT *)((char *)this + 12) = *a3;
  *(struct tagRECT *)((char *)this + 28) = *a2;
  return result;
}
