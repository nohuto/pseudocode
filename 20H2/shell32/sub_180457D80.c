/*
 * XREFs of sub_180457D80 @ 0x180457D80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C458 @ 0x18008C458 (sub_18008C458.c)
 */

__int64 __fastcall sub_180457D80(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  const wchar_t *v10; // rdx
  __int64 *v11; // rcx
  char v12; // dl

  result = 2147500037LL;
  if ( !a2 )
  {
    v10 = (const wchar_t *)(a1 + 84);
LABEL_22:
    if ( !*v10 )
      return result;
    goto LABEL_23;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    v10 = (const wchar_t *)(a1 + 340);
    goto LABEL_22;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v12 = *(_BYTE *)(a1 + 76);
    if ( v12 == 3 )
    {
      v10 = L"NetShare";
    }
    else
    {
      if ( v12 != 2 )
        return result;
      v10 = L"NetServer";
    }
    goto LABEL_23;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( *(_BYTE *)(a1 + 76) != 2 )
      return result;
    v10 = L"NetCastleServer";
    goto LABEL_23;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( *(_DWORD *)(a1 + 80) || *(_BYTE *)(a1 + 76) != 3 )
      return result;
    v10 = L"Directory";
LABEL_23:
    v11 = &qword_1805F53F0;
    return sub_18008C458(v11, (__int64)v10, a3, a4);
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v10 = L"Network";
    goto LABEL_23;
  }
  if ( v9 == 1 && !*(_DWORD *)(a1 + 80) )
  {
    v10 = L"Folder";
    v11 = (__int64 *)&xmmword_1806108C8;
    return sub_18008C458(v11, (__int64)v10, a3, a4);
  }
  return result;
}
