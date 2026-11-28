/*
 * XREFs of sub_1800EA2AC @ 0x1800EA2AC
 * Callers:
 *     sub_1800EA270 @ 0x1800EA270 (sub_1800EA270.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800EA2AC(_QWORD *a1)
{
  __int64 (__fastcall **v2)(); // rax
  void *v3; // rcx
  void *v4; // rcx

  v2 = &off_18059D3D0;
  *a1 = &off_18059D3D0;
  v3 = (void *)a1[4];
  if ( v3 )
    LODWORD(v2) = CloseHandle(v3);
  v4 = (void *)a1[5];
  if ( v4 )
    LODWORD(v2) = CloseHandle(v4);
  return (int)v2;
}
