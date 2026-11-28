/*
 * XREFs of sub_180313618 @ 0x180313618
 * Callers:
 *     sub_1803136C0 @ 0x1803136C0 (sub_1803136C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18031380C @ 0x18031380C (sub_18031380C.c)
 */

int __fastcall sub_180313618(int a1, __int64 a2, int a3)
{
  HPAINTBUFFER v5; // rax
  void *v6; // rbx
  int v8[2]; // [rsp+30h] [rbp-78h] BYREF
  HDC phdc; // [rsp+80h] [rbp-28h] BYREF

  v5 = BeginBufferedPaint(*(HDC *)a2, (const RECT *)(a2 + 12), BPBF_COMPATIBLEBITMAP, 0LL, &phdc);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)v8 = phdc;
    sub_18031380C(a1, (int)v8, a3);
    LODWORD(v5) = EndBufferedPaint(v6, 1);
  }
  return (int)v5;
}
