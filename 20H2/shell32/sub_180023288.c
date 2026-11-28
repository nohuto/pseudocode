/*
 * XREFs of sub_180023288 @ 0x180023288
 * Callers:
 *     sub_18003384C @ 0x18003384C (sub_18003384C.c)
 * Callees:
 *     sub_180033C5C @ 0x180033C5C (sub_180033C5C.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_18022BDF8 @ 0x18022BDF8 (sub_18022BDF8.c)
 */

__int64 __fastcall sub_180023288(__int64 a1, __int16 a2, const WCHAR *a3)
{
  unsigned int v6; // ebx
  unsigned int v7; // edi
  int v8; // ebp
  const WCHAR *ExtensionW; // r12
  const WCHAR *v10; // rsi
  __int64 v11; // rax
  UINT v13; // ecx

  v6 = -1;
  v7 = 1;
  v8 = sub_1800A9940(*(IShellFolder **)(a1 + 48), *(void **)(a1 + 56));
  if ( (a2 & 1) != 0 )
    return (unsigned int)sub_180033C5C(v7);
  v7 = 2;
  if ( (a2 & 2) != 0 )
  {
    ExtensionW = PathFindExtensionW(a3);
    v10 = L".cmd";
    while ( lstrcmpiW(ExtensionW, v10) )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
      v10 += v11 + 1;
      if ( !*v10 )
        goto LABEL_8;
    }
    if ( (*(_DWORD *)(a1 + 36) & 0x8000) == 0 )
    {
      v13 = 512;
      if ( (a2 & 0x200) == 0 )
      {
        if ( (v8 & 0x2000) != 0 )
        {
          v13 = (unsigned int)EdpGetIsManaged() != 0 ? 0x2000 : 2048;
        }
        else
        {
          if ( (v8 & 0x4000000) == 0 )
            goto LABEL_10;
          v13 = 4096;
        }
      }
      v6 = sub_18022BDF8(v13);
    }
  }
  else
  {
LABEL_8:
    if ( (v8 & 0x20000000) != 0 )
    {
      v7 = 3;
      return (unsigned int)sub_180033C5C(v7);
    }
    v7 = 0;
  }
LABEL_10:
  if ( v6 == -1 )
    return (unsigned int)sub_180033C5C(v7);
  return v6;
}
