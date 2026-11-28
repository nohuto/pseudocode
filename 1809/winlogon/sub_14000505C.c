/*
 * XREFs of sub_14000505C @ 0x14000505C
 * Callers:
 *     sub_140004A38 @ 0x140004A38 (sub_140004A38.c)
 *     sub_140004D10 @ 0x140004D10 (sub_140004D10.c)
 *     sub_140004F24 @ 0x140004F24 (sub_140004F24.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_14000505C(__int16 *a1, const void **a2, unsigned __int64 a3)
{
  char *v4; // r8
  char *v7; // rbp
  unsigned __int16 v8; // ax
  char *v9; // rcx
  char result; // al
  char *v11; // rbp
  unsigned __int16 v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = (char *)*a2;
  if ( *((_BYTE *)a1 + 2) == 1 )
  {
    v7 = v4 + 2;
    if ( (unsigned __int64)(v4 + 2) > a3 )
      return 0;
    *((_QWORD *)a1 + 2) = v4;
    memcpy_s(&v12, 2uLL, v4, 2uLL);
    *((_DWORD *)a1 + 1) = v12;
  }
  else
  {
    if ( *((_BYTE *)a1 + 2) != 2 )
      goto LABEL_5;
    v7 = v4 + 4;
    if ( (unsigned __int64)(v4 + 4) > a3 )
      return 0;
    *((_QWORD *)a1 + 2) = v4;
    memcpy_s(a1 + 2, 4uLL, v4, 4uLL);
  }
  v4 = v7;
LABEL_5:
  v8 = *a1;
  a1[4] = *a1;
  if ( !v8 )
  {
    v11 = v4 + 2;
    if ( (unsigned __int64)(v4 + 2) > a3 )
      return 0;
    memcpy_s(a1 + 4, 2uLL, v4, 2uLL);
    v8 = a1[4];
    v4 = v11;
  }
  v9 = &v4[v8];
  if ( (unsigned __int64)v9 <= a3 )
  {
    *((_QWORD *)a1 + 3) = v4;
    result = 1;
    *a2 = v9;
    return result;
  }
  return 0;
}
