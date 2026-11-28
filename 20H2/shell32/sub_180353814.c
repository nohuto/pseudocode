/*
 * XREFs of sub_180353814 @ 0x180353814
 * Callers:
 *     sub_1803515C0 @ 0x1803515C0 (sub_1803515C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180353814(_QWORD *a1)
{
  __int64 v2; // rdx
  unsigned int v3; // ebx
  int v4; // eax
  _DWORD *v5; // rcx
  int v6; // eax
  int v7; // edx

  v2 = *(unsigned int *)(a1[72] + 32LL);
  LOBYTE(v2) = -(v2 & 0x40);
  v3 = (_BYTE)v2 != 0 ? 107 : 8;
  v4 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*a1 + 304LL))(a1, v2);
  switch ( v4 )
  {
    case 1:
    case 3:
      return (*(_BYTE *)(a1[72] + 32LL) & 0x40) != 0 ? 167 : 164;
    case 5:
      goto LABEL_6;
    case 6:
      return 165;
    case 8:
LABEL_6:
      v5 = (_DWORD *)a1[72];
      v6 = v5[8];
      if ( !v5 )
        return (v6 & 0x40) != 0 ? 168 : 166;
      v7 = v5[19] & 0x20;
      if ( (v6 & 0x40) != 0 )
      {
        if ( v7 && (v5[20] & 0x200) == 0 )
          return v3;
        return (v6 & 0x40) != 0 ? 168 : 166;
      }
      if ( !v7 || (v5[20] & 0x300) != 0 )
        return (v6 & 0x40) != 0 ? 168 : 166;
      break;
  }
  return v3;
}
