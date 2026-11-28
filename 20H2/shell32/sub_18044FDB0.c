/*
 * XREFs of sub_18044FDB0 @ 0x18044FDB0
 * Callers:
 *     sub_180450A2C @ 0x180450A2C (sub_180450A2C.c)
 * Callees:
 *     sub_180450CE4 @ 0x180450CE4 (sub_180450CE4.c)
 */

__int64 __fastcall sub_18044FDB0(__int64 a1, PCSTR *a2, _DWORD *a3, __int64 a4)
{
  unsigned int v6; // ebx
  int v8; // eax
  const CHAR *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  const CHAR *v12; // rcx
  __int64 v13; // rdx

  v6 = 0;
  v8 = StrCmpNA_0(*a2, "<p>method=", 10);
  v9 = *a2;
  if ( !v8 )
  {
    v6 = 1;
    *a3 = 1;
    v10 = sub_180450CE4(v9, v9 + 10, a4);
LABEL_8:
    *a2 = (PCSTR)v10;
    return v6;
  }
  v11 = StrCmpNA_0(v9, "<p>webUrl=", 10);
  v12 = *a2;
  if ( !v11 )
  {
    *a3 = 2;
    v13 = (__int64)(v12 + 10);
LABEL_7:
    v10 = sub_180450CE4(v12, v13, a4);
    v6 = 1;
    goto LABEL_8;
  }
  if ( !StrCmpNA_0(v12, "<p>fileUrl=", 11) )
  {
    v13 = (__int64)(*a2 + 11);
    *a3 = 3;
    goto LABEL_7;
  }
  return v6;
}
