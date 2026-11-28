/*
 * XREFs of sub_1803308CC @ 0x1803308CC
 * Callers:
 *     sub_18032E1C0 @ 0x18032E1C0 (sub_18032E1C0.c)
 * Callees:
 *     sub_180008040 @ 0x180008040 (sub_180008040.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803308CC(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  int v8; // ebx
  unsigned int v9; // edi
  int v10; // eax
  void *v11; // rax
  void *v13; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v14[4]; // [rsp+28h] [rbp-38h] BYREF
  int v15; // [rsp+2Ch] [rbp-34h] BYREF
  unsigned int v16; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF

  *a3 = 0LL;
  v8 = sub_180008040(0LL, a1 + 32, &stru_1805F8EE8, &v13);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 96LL))(a2, &v15);
  if ( v8 < 0 )
    goto LABEL_16;
  while ( (int)v9 < v15 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)a2 + 88LL))(a2, v9, &pvar);
    if ( v8 >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD, PROPVARIANT *, unsigned int *))(**(_QWORD **)(a1 + 24) + 56LL))(
             *(_QWORD *)(a1 + 24),
             &pvar,
             &v16) )
      {
        v10 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v13 + 72LL))(v13, &pvar);
LABEL_11:
        v8 = v10;
      }
      else
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 24) + 104LL))(
               *(_QWORD *)(a1 + 24),
               v16,
               v14);
        if ( (v14[0] & 2) == 0 && (v14[0] & 4) == 0 )
        {
          v8 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v13 + 72LL))(v13, &pvar);
          if ( v8 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v13 + 96LL))(v13, a4);
            goto LABEL_11;
          }
        }
      }
      PropVariantClear(&pvar);
    }
    ++v9;
    if ( v8 < 0 )
      break;
  }
  if ( v8 >= 0 )
  {
    v11 = v13;
    v13 = 0LL;
    *a3 = v11;
  }
LABEL_16:
  sub_1800444F8((__int64 *)&v13);
  return (unsigned int)v8;
}
