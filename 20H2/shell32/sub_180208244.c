/*
 * XREFs of sub_180208244 @ 0x180208244
 * Callers:
 *     sub_1802060D0 @ 0x1802060D0 (sub_1802060D0.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180208244(__int64 a1, __int64 a2)
{
  __int64 *v2; // rsi
  void *v4; // rcx
  int v5; // ebx
  unsigned int v6; // eax
  unsigned int v7; // edi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 160);
  v4 = *(void **)(a1 + 160);
  if ( v4 )
  {
    sub_1800A7830(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
    *v2 = 0LL;
  }
  if ( sub_1800E0648(v2, 5) )
  {
    v5 = 0;
    if ( a2 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v11);
      if ( v5 >= 0 )
      {
        v6 = v11;
        if ( v11 )
        {
          v7 = 0;
          while ( v7 < v6 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)a2 + 64LL))(a2, v7, &punk);
            if ( v5 >= 0 )
            {
              v5 = SHGetIDListFromObject(punk, &ppidl);
              if ( v5 >= 0 )
              {
                v5 = sub_1800FC7B4(v2, (__int64)ppidl);
                if ( v5 < 0 )
                  CoTaskMemFree(ppidl);
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
            ++v7;
            if ( v5 < 0 )
              break;
            v6 = v11;
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
