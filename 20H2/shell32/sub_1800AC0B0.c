/*
 * XREFs of sub_1800AC0B0 @ 0x1800AC0B0
 * Callers:
 *     sub_1800ABE80 @ 0x1800ABE80 (sub_1800ABE80.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800AC7F4 @ 0x1800AC7F4 (sub_1800AC7F4.c)
 *     sub_1800ACA70 @ 0x1800ACA70 (sub_1800ACA70.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1800AC0B0(__int64 a1)
{
  __int64 v1; // rdi
  _DWORD *v2; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // ecx
  VARIANTARG pvarg; // [rsp+40h] [rbp-38h] BYREF
  int v10; // [rsp+58h] [rbp-20h] BYREF
  _DWORD *v11; // [rsp+60h] [rbp-18h] BYREF

  v1 = a1 + 280;
  v2 = *(_DWORD **)(a1 + 280);
  if ( (*(_BYTE *)(a1 + 336) & 1) != 0 )
  {
    if ( v2 )
      goto LABEL_3;
    v2 = sub_180040F50(0x78uLL);
    v11 = v2;
    if ( v2 )
    {
      v2[29] = 1;
      *(_QWORD *)v2 = off_1805B1558;
    }
    *(_QWORD *)(a1 + 280) = v2;
    if ( v2 )
    {
LABEL_3:
      v4 = *(_QWORD *)(a1 + 216);
      if ( v4 )
      {
        if ( *(_QWORD *)(v4 + 16) )
        {
          sub_1800ACA70(v2);
          v5 = *(_QWORD *)(a1 + 280);
          LODWORD(v11) = *(_DWORD *)(v5 + 88);
          v10 = *(_DWORD *)(v5 + 96);
          LODWORD(v2) = sub_1800AC7F4(a1, 56LL, &v11, &v10);
          if ( !(_DWORD)v2 )
          {
            v6 = *(_QWORD *)(a1 + 280);
            v7 = v10;
            LODWORD(v2) = (_DWORD)v11;
            *(_DWORD *)(v6 + 88) = (_DWORD)v11;
            *(_DWORD *)(v6 + 96) = v7;
          }
        }
      }
    }
  }
  else if ( !v2 )
  {
    LODWORD(v2) = IUnknown_QueryServiceExec(*(_QWORD *)(a1 + 8), &qword_18064EED0, &stru_1805FAF98, 1LL, 0, 0LL, &pvarg);
    if ( (int)v2 >= 0 )
    {
      if ( pvarg.vt == 13 && pvarg.llVal )
        (**(void (__fastcall ***)(LONGLONG, __int64 *, __int64))pvarg.llVal)(pvarg.llVal, &qword_18064E718, v1);
      LODWORD(v2) = VariantClear(&pvarg);
    }
  }
  return (int)v2;
}
