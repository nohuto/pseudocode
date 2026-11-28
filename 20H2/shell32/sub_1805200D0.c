/*
 * XREFs of sub_1805200D0 @ 0x1805200D0
 * Callers:
 *     sub_180520880 @ 0x180520880 (sub_180520880.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18052079C @ 0x18052079C (sub_18052079C.c)
 *     sub_180520A24 @ 0x180520A24 (sub_180520A24.c)
 */

__int64 __fastcall sub_1805200D0(
        int a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD *),
        unsigned int a3,
        unsigned int a4,
        int nNumber,
        int a6,
        _QWORD *a7)
{
  int v10; // esi
  __int64 (__fastcall ***v11)(_QWORD, void *, _QWORD *); // rcx
  int v12; // ebx
  int v13; // eax
  int v14; // edi
  int v15; // eax
  int v16; // r9d
  __int64 (__fastcall ***v17)(_QWORD, void *, _QWORD *); // rcx
  int v19; // [rsp+20h] [rbp-48h]
  __int64 (__fastcall ***v20)(_QWORD, void *, _QWORD *); // [rsp+30h] [rbp-38h] BYREF
  int nNumerator; // [rsp+38h] [rbp-30h] BYREF
  int nDenominator; // [rsp+3Ch] [rbp-2Ch] BYREF
  __int64 v23; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-20h]
  unsigned int v25; // [rsp+4Ch] [rbp-1Ch]

  v20 = a2;
  v10 = (int)a2;
  v11 = a2;
  *a7 = 0LL;
  if ( a2 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*a2)[1])(a2);
    v11 = v20;
  }
  if ( a4 == a3 )
    goto LABEL_11;
  v23 = 0LL;
  if ( a4 <= a3 )
  {
    v25 = a4;
    v24 = a4;
    HIDWORD(v23) = (a3 - a4) / 3;
  }
  else
  {
    v25 = a3;
    LODWORD(v23) = (a4 - a3) >> 1;
    v24 = a3;
  }
  if ( v11 )
  {
    v20 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*v11)[2])(v11);
  }
  v12 = sub_18052079C(a1, v10, (unsigned int)&v23, a4, (__int64)&v20);
  if ( v12 >= 0 )
  {
    v11 = v20;
LABEL_11:
    v12 = ((__int64 (__fastcall **)(_QWORD, void *, int *))*v11)[3](v11, &nDenominator, &nNumerator);
    if ( v12 >= 0 )
    {
      if ( nDenominator == nNumber && nNumerator == nNumber )
      {
        v13 = (**v20)(v20, &unk_180604C58, a7);
      }
      else
      {
        if ( nDenominator <= (unsigned int)nNumerator )
        {
          if ( MulDiv(nNumber, nDenominator, nNumerator) <= 1 )
            v14 = 1;
          else
            v14 = MulDiv(nNumber, nDenominator, nNumerator);
          v16 = nNumber;
        }
        else
        {
          v14 = nNumber;
          v15 = MulDiv(nNumber, nNumerator, nDenominator);
          v16 = 1;
          if ( v15 > 1 )
            v16 = MulDiv(nNumber, nNumerator, nDenominator);
        }
        v13 = sub_180520A24(a1, (_DWORD)v20, v14, v16, v19, (__int64)a7);
      }
      v12 = v13;
    }
  }
  v17 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*v17)[2])(v17);
  }
  return (unsigned int)v12;
}
