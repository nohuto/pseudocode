/*
 * XREFs of sub_18027E0D8 @ 0x18027E0D8
 * Callers:
 *     sub_18027E4B0 @ 0x18027E4B0 (sub_18027E4B0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18027E0D8(_QWORD *a1)
{
  char *v2; // rcx

  *a1 = off_1805B5EE0;
  a1[1] = off_1805B5F68;
  a1[2] = off_1805B5EA0;
  a1[3] = off_1805B5EC0;
  a1[4] = off_1805B5E80;
  v2 = (char *)a1[74];
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  return sub_18003FE70((__int64)a1);
}
