/*
 * XREFs of sub_180503444 @ 0x180503444
 * Callers:
 *     sub_180502AD0 @ 0x180502AD0 (sub_180502AD0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 */

__int64 __fastcall sub_180503444(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int Service; // ebx
  __int64 v6; // rax

  Service = sub_1801BE820(a1, a2, (_QWORD *)(a1 + 304));
  if ( Service >= 0 )
  {
    Service = sub_1801BE820(v4, v3, (_QWORD *)(a1 + 312));
    if ( Service >= 0 )
    {
      Service = IUnknown_QueryService(*(IUnknown **)(a1 + 32), &stru_180601CA0, &stru_1805F4028, (void **)(a1 + 48));
      if ( Service < 0 )
      {
        if ( *(_BYTE *)(a1 + 56) )
        {
          Service = CoCreateInstance(&stru_1805F9810, 0LL, 1u, &stru_1805F4028, (LPVOID *)(a1 + 48));
          if ( Service < 0 )
            return (unsigned int)Service;
          Service = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 48LL))(
                      *(_QWORD *)(a1 + 48),
                      1LL,
                      4294967294LL);
        }
        if ( Service < 0 )
          return (unsigned int)Service;
      }
      Service = sub_1801C0D84(a1 + 336, 0x19uLL);
      if ( Service >= 0 )
      {
        Service = sub_1801C0D84(a1 + 384, 0x19uLL);
        if ( Service >= 0 )
        {
          Service = sub_1801C0D84(a1 + 432, 0x19uLL);
          if ( Service >= 0 )
          {
            if ( !*(_QWORD *)(a1 + 296) )
            {
              v6 = SHCORE_188(sub_180505760, 0LL, 0LL, 0LL, 0LL, a1);
              *(_QWORD *)(a1 + 296) = v6;
              if ( !v6 )
                Service = sub_180036360();
            }
            if ( Service >= 0 )
              *(_BYTE *)(a1 + 44) = 1;
          }
        }
      }
    }
  }
  return (unsigned int)Service;
}
