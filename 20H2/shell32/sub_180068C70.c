/*
 * XREFs of sub_180068C70 @ 0x180068C70
 * Callers:
 *     sub_180067B6C @ 0x180067B6C (sub_180067B6C.c)
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800683C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180068C70(_OWORD *a1, unsigned __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rbp
  size_t v7; // r14
  _DWORD *v8; // rax
  _DWORD *v9; // rdi
  _DWORD *v10; // rax
  __int128 v11; // xmm0
  void *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 0;
  v4 = a2;
  *a3 = 0LL;
  v7 = 20 * a2;
  if ( !is_mul_ok(a2, 0x14uLL) )
    v7 = -1LL;
  v8 = (_DWORD *)sub_180112360(v7, &unk_1806D9678);
  v9 = v8;
  if ( v8 )
    memset(v8, 0, v7);
  else
    v9 = 0LL;
  if ( v9 )
  {
    if ( v4 )
    {
      v10 = v9;
      do
      {
        v11 = *a1;
        a1 = (_OWORD *)((char *)a1 + 24);
        *(_OWORD *)v10 = v11;
        v10[4] = *((_DWORD *)a1 - 2);
        v10 += 5;
        --v4;
      }
      while ( v4 );
    }
    *a3 = v9;
  }
  else
  {
    v3 = -2147024882;
    sub_18006CA9C(retaddr, 31LL, "Shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h", 2147942414LL);
  }
  return v3;
}
