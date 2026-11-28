/*
 * XREFs of sub_1802979D8 @ 0x1802979D8
 * Callers:
 *     sub_180297150 @ 0x180297150 (sub_180297150.c)
 * Callees:
 *     sub_180012E10 @ 0x180012E10 (sub_180012E10.c)
 *     sub_180016000 @ 0x180016000 (sub_180016000.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_18020F1A4 @ 0x18020F1A4 (sub_18020F1A4.c)
 *     sub_180296C6C @ 0x180296C6C (sub_180296C6C.c)
 */

__int64 __fastcall sub_1802979D8(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // edi
  __int128 v7; // xmm0
  BOOL v8; // r8d
  IUnknown *pUnkForRelease; // xmm0_8
  int v10; // eax
  HBITMAP hBitmap; // rcx
  SIZE_T v12; // rax
  __int64 v13; // rcx
  size_t v14; // r14
  HGLOBAL *v15; // r15
  void *v16; // rbx
  const void *v17; // rax
  STGMEDIUM hMem; // [rsp+20h] [rbp-40h] BYREF
  __int128 v20; // [rsp+38h] [rbp-28h] BYREF
  __int128 v21; // [rsp+48h] [rbp-18h]

  v6 = sub_180016000(a1, a2, (__int64)&hMem);
  if ( v6 >= 0 )
    goto LABEL_19;
  v7 = *(_OWORD *)a2;
  v8 = *(_DWORD *)(a2 + 16) == 2;
  v21 = *(_OWORD *)(a2 + 16);
  DWORD2(v21) = 1;
  v20 = v7;
  v6 = sub_180296C6C(a1, (__int64)&hMem, v8);
  if ( v6 >= 0 )
  {
    if ( (int)sub_180012E10(a1, (__int64)&v20, (__int64)&hMem, 1u) >= 0 )
      v6 = sub_180016000(a1, a2, (__int64)&hMem);
    if ( v6 >= 0 )
    {
LABEL_19:
      if ( !a3 )
      {
        v6 = -2147024809;
        goto LABEL_15;
      }
      pUnkForRelease = hMem.pUnkForRelease;
      v10 = _mm_cvtsi128_si32(*(__m128i *)&hMem.tymed);
      *(_OWORD *)a3 = *(_OWORD *)&hMem.tymed;
      *(_QWORD *)(a3 + 16) = pUnkForRelease;
      if ( v10 == 1 )
      {
        hBitmap = hMem.hBitmap;
        *(_QWORD *)(a3 + 16) = 0LL;
        v12 = GlobalSize(hBitmap);
        v14 = v12;
        if ( v12 )
        {
          v15 = (HGLOBAL *)(a3 + 8);
          v6 = sub_18020F1A4(v13, 64, v12, (_QWORD *)(a3 + 8));
          if ( v6 < 0 )
            goto LABEL_13;
          v16 = GlobalLock(*v15);
          v17 = GlobalLock(hMem.hBitmap);
          memcpy(v16, v17, v14);
          GlobalUnlock(*v15);
          GlobalUnlock(hMem.hBitmap);
        }
        else
        {
          v6 = -2147418113;
        }
        if ( v6 >= 0 )
        {
LABEL_15:
          ReleaseStgMedium(&hMem);
          return (unsigned int)v6;
        }
LABEL_13:
        *(_OWORD *)a3 = 0LL;
        *(_QWORD *)(a3 + 16) = 0LL;
        goto LABEL_15;
      }
    }
  }
  return (unsigned int)v6;
}
