/*
 * XREFs of ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x180009330
 * Callers:
 *     <none>
 * Callees:
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x180009810 (-FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z.c)
 *     ?SnapIconSize96@@YAKK@Z @ 0x180009968 (-SnapIconSize96@@YAKK@Z.c)
 *     ?IndexForSize@@YAKKH@Z @ 0x18000A0BC (-IndexForSize@@YAKKH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSprocketsAdorner::ComputeBounds(CSprocketsAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  unsigned int v3; // ebp
  int v7; // ecx
  int v8; // edx
  unsigned int v9; // eax
  __int64 v10; // r9
  int v11; // ecx
  char *v12; // rdx
  int v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // eax
  int v16; // r9d
  int v17; // r10d
  __int64 v18; // rax
  int v19; // r8d
  int v20; // ecx
  int v21; // eax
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
    v9 = IndexForSize(a3->right - a3->left, v8);
    v10 = v9;
    *((_DWORD *)this + 28) = v9;
    v11 = 100 * (a3->right - a3->left) / (a3->bottom - a3->top);
    if ( (int)abs32(v11 - 133) < (int)abs32(v11 - 177) )
    {
      v12 = (char *)&unk_180616660;
      v13 = 193;
    }
    else
    {
      v12 = (char *)&unk_1805DA8F0;
      v13 = 194;
    }
    *((_DWORD *)this + 14) = v13;
    *((_QWORD *)this + 15) = &v12[24 * v10];
    v14 = a3->right - a3->left;
    *((_DWORD *)this + 27) = v14;
    v15 = SnapIconSize96(v14);
    v17 = 256;
    if ( v15 < 0x100 )
      v17 = v15;
    v18 = *((_QWORD *)this + 15);
    *((_DWORD *)this + 26) = v17;
    v19 = a3->bottom - a3->top;
    v20 = *(_DWORD *)(v18 + 16);
    if ( v19 < v16 * *(_DWORD *)(v18 + 20) / v17 )
      v21 = v20 * v19 / *(_DWORD *)(v18 + 20);
    else
      v21 = v16 * v20 / v17;
    a2->bottom = a2->top + v21;
    a2->right = a2->left + a3->right - a3->left;
  }
  result = v3;
  *(struct tagRECT *)((char *)this + 12) = *a3;
  *(struct tagRECT *)((char *)this + 28) = *a2;
  return result;
}
