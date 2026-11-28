/*
 * XREFs of sub_1801D169C @ 0x1801D169C
 * Callers:
 *     sub_1801D408C @ 0x1801D408C (sub_1801D408C.c)
 *     sub_1801D54E8 @ 0x1801D54E8 (sub_1801D54E8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801D169C(int a1, int a2, int *a3, _DWORD *a4)
{
  int v4; // r10d
  __int64 result; // rax
  int v6; // edx
  int v7; // r10d

  *a4 = 0;
  v4 = 100 * a1 / a2;
  result = 1LL;
  v6 = v4 / 100;
  v7 = v4 % 100;
  if ( v6 == 2 && v7 >= 30 )
  {
    if ( v7 <= 50 )
    {
      *a4 = 4;
      goto LABEL_9;
    }
  }
  else if ( v7 <= 50 )
  {
    goto LABEL_7;
  }
  ++v6;
LABEL_7:
  if ( !v6 )
    v6 = 1;
LABEL_9:
  *a3 = v6;
  return result;
}
