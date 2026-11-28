/*
 * XREFs of sub_1804E148C @ 0x1804E148C
 * Callers:
 *     sub_1804E0D48 @ 0x1804E0D48 (sub_1804E0D48.c)
 * Callees:
 *     sub_18057540C @ 0x18057540C (sub_18057540C.c)
 *     sub_180575688 @ 0x180575688 (sub_180575688.c)
 *     sub_1805756B4 @ 0x1805756B4 (sub_1805756B4.c)
 */

unsigned __int64 __fastcall sub_1804E148C(unsigned int *a1)
{
  unsigned __int64 result; // rax
  unsigned int v2; // ebx
  double *v4; // rax
  __int64 v5; // xmm8_8
  double v6; // xmm1_8
  __int64 v7; // rax
  __int64 v8; // xmm7_8
  double v9; // xmm1_8
  __int64 v10; // rax
  __int64 v11; // xmm6_8
  double v12; // xmm1_8
  char v13; // al
  _QWORD v14[3]; // [rsp+28h] [rbp-39h] BYREF
  _BYTE v15[24]; // [rsp+40h] [rbp-21h] BYREF
  _BYTE v16[24]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v17[72]; // [rsp+70h] [rbp+Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh] BYREF
  unsigned int v19; // [rsp+C8h] [rbp+67h] BYREF

  result = (unsigned __int64)&retaddr;
  v2 = *a1;
  if ( *a1 != a1[1] )
  {
    v19 = *a1;
    v4 = (double *)sub_1805756B4(&v19, v14);
    v5 = qword_1806D74A0;
    if ( *v4 <= *(double *)&qword_1806D74A0 )
      v6 = *(double *)&qword_1806D74A0;
    else
      v6 = *(double *)sub_1805756B4(&v19, v15);
    if ( *(double *)&qword_1806D74A8 <= v6 )
    {
      v5 = qword_1806D74A8;
    }
    else if ( *(double *)sub_1805756B4(&v19, v16) > *(double *)&v5 )
    {
      v5 = *(__int64 *)sub_1805756B4(&v19, v17);
    }
    v7 = sub_1805756B4(&v19, v17);
    v8 = qword_1806D74B0;
    if ( *(double *)(v7 + 8) <= *(double *)&qword_1806D74B0 )
      v9 = *(double *)&qword_1806D74B0;
    else
      v9 = *(double *)(sub_1805756B4(&v19, v16) + 8);
    if ( *(double *)&qword_1806D74B8 <= v9 )
    {
      v8 = qword_1806D74B8;
    }
    else if ( *(double *)(sub_1805756B4(&v19, v15) + 8) > *(double *)&v8 )
    {
      v8 = *(__int64 *)(sub_1805756B4(&v19, v14) + 8);
    }
    v10 = sub_1805756B4(&v19, v17);
    v11 = qword_1806D74C0;
    if ( *(double *)(v10 + 16) <= *(double *)&qword_1806D74C0 )
      v12 = *(double *)&qword_1806D74C0;
    else
      v12 = *(double *)(sub_1805756B4(&v19, v16) + 16);
    if ( *(double *)&qword_1806D74C8 <= v12 )
    {
      v11 = qword_1806D74C8;
    }
    else if ( *(double *)(sub_1805756B4(&v19, v15) + 16) > *(double *)&v11 )
    {
      v11 = *(__int64 *)(sub_1805756B4(&v19, v14) + 16);
    }
    v14[0] = v5;
    v14[1] = v8;
    v14[2] = v11;
    sub_180575688(0LL);
    sub_18057540C(&v19, (v2 & (255 << v13)) >> v13, v14);
    result = v19;
    *a1 = v19;
  }
  return result;
}
