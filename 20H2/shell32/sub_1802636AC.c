/*
 * XREFs of sub_1802636AC @ 0x1802636AC
 * Callers:
 *     sub_180266300 @ 0x180266300 (sub_180266300.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025D6E8 @ 0x18025D6E8 (sub_18025D6E8.c)
 *     sub_1802637AC @ 0x1802637AC (sub_1802637AC.c)
 *     sub_180265664 @ 0x180265664 (sub_180265664.c)
 */

__int64 __fastcall sub_1802636AC(__int64 a1, IUnknown *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+38h] [rbp-18h] BYREF
  int v8; // [rsp+3Ch] [rbp-14h] BYREF
  int v9; // [rsp+40h] [rbp-10h] BYREF
  int v10; // [rsp+44h] [rbp-Ch] BYREF

  v4 = sub_18025D6E8(a2, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 56LL))(v6, &v7);
    if ( v4 >= 0 )
    {
      if ( v7 <= 1 )
      {
        if ( v7 == 1 )
        {
          v4 = sub_180265664(a2, v6, &v9, &v10, &v8);
          if ( v4 >= 0 )
          {
            if ( v8 )
            {
              if ( v9 == 1 )
              {
                if ( (unsigned int)(v10 - 2) <= 1 )
                  *(_DWORD *)(a1 + 68) = 2;
              }
              else if ( ((v9 - 2) & 0xFFFFFFFD) == 0 )
              {
                *(_DWORD *)(a1 + 68) = 1;
              }
            }
          }
        }
      }
      else
      {
        v4 = sub_1802637AC(a1, v6, v7);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
