/*
 * XREFs of _anonymous_namespace_::GetThumbnailImageInfo @ 0x1802C3194
 * Callers:
 *     _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x1802C2070 (_anonymous_namespace_--GetBitmapFromThumbnailBuffer.c)
 *     _anonymous_namespace_::GetWICBitmapFromThumbnailBuffer @ 0x1802C3218 (_anonymous_namespace_--GetWICBitmapFromThumbnailBuffer.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::GetThumbnailImageInfo(__int64 a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v4; // r10
  __int64 v5; // rdx
  __int64 result; // rax
  int v7; // ebx
  int v8; // r11d
  __int64 v9; // r10
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  *a3 = 0;
  *a4 = 0;
  v4 = *(_QWORD *)(a1 + 8);
  if ( !v4 )
  {
    v5 = 1188LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *(_DWORD *)a1 <= 0xCu )
  {
    v5 = 1193LL;
    goto LABEL_3;
  }
  v7 = *(_DWORD *)(v4 + 8);
  v8 = *(_DWORD *)(v4 + 4);
  v9 = v4 + 12;
  if ( *(_DWORD *)a1 - 12 != 4 * v8 * v7 )
  {
    v5 = 1213LL;
    goto LABEL_3;
  }
  *a2 = v9;
  result = 0LL;
  *a3 = v8;
  *a4 = v7;
  return result;
}
