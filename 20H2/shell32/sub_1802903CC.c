/*
 * XREFs of sub_1802903CC @ 0x1802903CC
 * Callers:
 *     sub_18029041C @ 0x18029041C (sub_18029041C.c)
 *     sub_1802912AC @ 0x1802912AC (sub_1802912AC.c)
 *     sub_180291C1C @ 0x180291C1C (sub_180291C1C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802903CC(int a1, const wchar_t **a2)
{
  unsigned int v2; // r8d
  int v3; // ecx
  int v4; // ecx
  const wchar_t *v5; // rax

  *a2 = 0LL;
  v2 = -2147024809;
  if ( !a1 )
  {
    v5 = L"FileAssociations";
    goto LABEL_9;
  }
  v3 = a1 - 1;
  if ( !v3 )
  {
    v5 = L"URLAssociations";
    goto LABEL_9;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v5 = L"StartMenu";
    goto LABEL_9;
  }
  if ( v4 == 1 )
  {
    v5 = L"MIMEAssociations";
LABEL_9:
    v2 = 0;
    *a2 = v5;
  }
  return v2;
}
