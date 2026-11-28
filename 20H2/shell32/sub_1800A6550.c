/*
 * XREFs of sub_1800A6550 @ 0x1800A6550
 * Callers:
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ @ 0x18003AA1C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_18003BAFC @ 0x18003BAFC (sub_18003BAFC.c)
 *     sub_18003BE50 @ 0x18003BE50 (sub_18003BE50.c)
 *     sub_180055EA0 @ 0x180055EA0 (sub_180055EA0.c)
 *     sub_1800876C4 @ 0x1800876C4 (sub_1800876C4.c)
 *     sub_18008E1F4 @ 0x18008E1F4 (sub_18008E1F4.c)
 *     sub_1800B35E8 @ 0x1800B35E8 (sub_1800B35E8.c)
 *     sub_1800B846C @ 0x1800B846C (sub_1800B846C.c)
 *     sub_1800BAF1C @ 0x1800BAF1C (sub_1800BAF1C.c)
 *     sub_180225050 @ 0x180225050 (sub_180225050.c)
 *     sub_180229138 @ 0x180229138 (sub_180229138.c)
 *     sub_180396BA4 @ 0x180396BA4 (sub_180396BA4.c)
 *     sub_180397334 @ 0x180397334 (sub_180397334.c)
 *     sub_180563F24 @ 0x180563F24 (sub_180563F24.c)
 *     sub_180564018 @ 0x180564018 (sub_180564018.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A6550(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // r9
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  bool v9; // cc
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r14
  char *v12; // rdi
  unsigned __int64 v13; // rbp
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-28h] BYREF

  v2 = 4294967294LL;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = *(_QWORD *)(a1 + 24);
    result = 0LL;
    if ( a2 > v5 )
    {
      v6 = 2 * v5;
      if ( is_mul_ok(v5, 2uLL) )
      {
        result = 0LL;
      }
      else
      {
        v6 = -1LL;
        result = 2147942934LL;
      }
      if ( (int)result >= 0 )
      {
        v7 = v6 - v5;
        v8 = v5 + 4096;
        v9 = v7 <= 0x1000;
        v10 = a2;
        if ( v9 )
          v8 = v6;
        if ( a2 <= v8 )
          v10 = v8;
        if ( v10 <= 0xFFFFFFFE )
        {
          v2 = v8;
          if ( a2 > v8 )
            v2 = a2;
        }
        v11 = 8 * v2;
        if ( is_mul_ok(v2, 8uLL) )
        {
          v12 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, 8 * v2);
          if ( v12 )
          {
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v13 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v12);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
              if ( v13 > v11 )
                memset(&v12[v11], 0, v13 - v11);
            }
            result = 0LL;
            *(_QWORD *)(a1 + 24) = v2;
            *(_QWORD *)a1 = v12;
          }
          else
          {
            return 2147942414LL;
          }
        }
        else
        {
          return 2147942934LL;
        }
      }
    }
  }
  return result;
}
