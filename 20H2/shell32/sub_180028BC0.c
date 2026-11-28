/*
 * XREFs of sub_180028BC0 @ 0x180028BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180028BC0(__int64 a1)
{
  int RegDataDrivenCommand; // ebx
  __int64 v3; // r9
  __int64 v4; // r9
  IUnknown *v5; // rdx
  unsigned int v7; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punkSite; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h] BYREF

  punk = 0LL;
  RegDataDrivenCommand = GetRegDataDrivenCommand(0LL, *(_QWORD *)(a1 + 88), *(_QWORD *)(a1 + 96), &Reserved, &punk);
  if ( RegDataDrivenCommand >= 0 )
  {
    v11 = 0LL;
    if ( *(_QWORD *)(a1 + 112) )
    {
      LOBYTE(v3) = 1;
      RegDataDrivenCommand = sub_1800D5178(a1 + 112, &stru_1805FE190, &v11, v3);
      if ( RegDataDrivenCommand >= 0 )
      {
        v10 = 0LL;
        if ( *(_QWORD *)(a1 + 120) )
        {
          v10 = 0LL;
          LOBYTE(v4) = 1;
          RegDataDrivenCommand = sub_1800D5178(a1 + 120, &stru_1805F5500, &v10, v4);
        }
        v5 = 0LL;
        punkSite = 0LL;
        if ( RegDataDrivenCommand >= 0 )
        {
          if ( *(_QWORD *)(a1 + 104) )
          {
            punkSite = 0LL;
            LOBYTE(v4) = 1;
            RegDataDrivenCommand = sub_1800D5178(a1 + 104, &iid, &punkSite, v4);
            v5 = punkSite;
          }
          if ( RegDataDrivenCommand >= 0 )
          {
            IUnknown_SetSite(punk, v5);
            v7 = 1;
            ((void (__fastcall *)(IUnknown *, __int64, __int64, unsigned int *))punk->lpVtbl[2].AddRef)(
              punk,
              v10,
              1LL,
              &v7);
            if ( !*(_DWORD *)(a1 + 64) )
              RegDataDrivenCommand = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 32LL))(
                                       v11,
                                       *(unsigned int *)(a1 + 80),
                                       v7);
            IUnknown_SetSite(punk, 0LL);
          }
        }
        sub_1800E2310(&punkSite);
        sub_180005630(&v10);
      }
    }
    else
    {
      RegDataDrivenCommand = -2147467259;
    }
    sub_1800E2310(&v11);
  }
  sub_1800E2310(&punk);
  return (unsigned int)RegDataDrivenCommand;
}
