/*
 * XREFs of sub_18049AF38 @ 0x18049AF38
 * Callers:
 *     sub_1800EAE18 @ 0x1800EAE18 (sub_1800EAE18.c)
 *     sub_1800ED350 @ 0x1800ED350 (sub_1800ED350.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18049AF38(PCWSTR psz2)
{
  unsigned int v1; // edi
  unsigned int v3; // ebx
  PCWSTR *v4; // rsi
  int v5; // r14d
  int v6; // r8d

  v1 = 0;
  v3 = 0;
  v4 = (PCWSTR *)&off_1805D9878;
  v5 = lstrlenW(psz2);
  while ( 1 )
  {
    v6 = *((_DWORD *)v4 - 2);
    if ( v5 >= v6 && !StrCmpNIW_0(*v4, psz2, v6) )
      break;
    ++v3;
    v4 += 2;
    if ( v3 >= 4 )
      return v1;
  }
  return *((unsigned int *)&unk_1805D9870 + 4 * (int)v3);
}
