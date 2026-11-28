/*
 * XREFs of sub_1802926DC @ 0x1802926DC
 * Callers:
 *     sub_180293A78 @ 0x180293A78 (sub_180293A78.c)
 * Callees:
 *     sub_180008040 @ 0x180008040 (sub_180008040.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180293188 @ 0x180293188 (sub_180293188.c)
 *     sub_1802939E8 @ 0x1802939E8 (sub_1802939E8.c)
 */

__int64 __fastcall sub_1802926DC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v8; // ebx
  int *v9; // rax
  int v10; // ecx
  void *v11; // rdi
  int v12; // r14d
  int *v13; // rcx
  int v14; // eax
  LONG *v15; // rax
  void *v17; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-38h] BYREF
  __int16 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h]

  *a5 = 0LL;
  v8 = sub_1802939E8(a1, &v17);
  if ( v8 >= 0 )
  {
    v9 = *(int **)(a1 + 16);
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0;
    v11 = v17;
    v19 = 21;
    v20 = v10;
    v8 = (*(__int64 (__fastcall **)(void *, __int64 *, __int16 *))(*(_QWORD *)v17 + 48LL))(v17, &qword_18064F590, &v19);
    if ( v8 >= 0 )
    {
      v8 = sub_180008040(0LL, (__int64)&unk_180602858, &stru_1805F8EE8, &v17);
      if ( v8 >= 0 )
      {
        v12 = 0;
        do
        {
          v13 = *(int **)(a1 + 16);
          if ( v13 )
            v14 = *v13;
          else
            v14 = 0;
          if ( v12 >= v14 )
            break;
          if ( v12 >= 10 )
            break;
          v15 = (LONG *)sub_1800A0920((__int64)v13, v12);
          memset(&pvar, 0, sizeof(pvar));
          pvar.vt = 20;
          pvar.hVal.HighPart = *v15;
          pvar.lVal = v15[1];
          ++v12;
          v8 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v17 + 72LL))(v17, &pvar);
        }
        while ( v8 >= 0 );
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v17 + 40LL))(v17, &pvar);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)v11 + 48LL))(
                   v11,
                   &unk_180602858,
                   &pvar);
            if ( v8 >= 0 )
            {
              v8 = sub_180293188(a1, a2, a3, v11);
              if ( v8 >= 0 )
                v8 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))v11)(v11, &stru_1805F4710, a5);
            }
            PropVariantClear(&pvar);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
