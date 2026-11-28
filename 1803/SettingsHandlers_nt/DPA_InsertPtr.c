/*
 * XREFs of DPA_InsertPtr @ 0x18021B060
 * Callers:
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1802114A8 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 * Callees:
 *     memmove_0 @ 0x180019256 (memmove_0.c)
 *     DPA_Grow @ 0x18021AFC0 (DPA_Grow.c)
 */

int __stdcall DPA_InsertPtr(HDPA hdpa, int i, void *p)
{
  int v4; // edi
  int result; // eax
  int v7; // ecx
  unsigned int v8; // r8d
  unsigned int v9; // edx
  int v10; // eax

  v4 = i;
  if ( !hdpa || i < 0 )
    return -1;
  v7 = *(_DWORD *)hdpa;
  if ( i > v7 )
    v4 = v7;
  v8 = -1;
  if ( v7 + 1 < (unsigned int)v7 )
    return -1;
  v9 = v7 + 1;
  v10 = *((_DWORD *)hdpa + 6);
  if ( v10 >= 0 )
    v8 = *((_DWORD *)hdpa + 6);
  if ( v10 >> 31 == -1 || v9 > v8 && !DPA_Grow(hdpa, v9) )
    return -1;
  if ( v4 < *(_DWORD *)hdpa )
    memmove_0(
      (void *)(*((_QWORD *)hdpa + 1) + 8LL * (v4 + 1)),
      (const void *)(*((_QWORD *)hdpa + 1) + 8LL * v4),
      8LL * (*(_DWORD *)hdpa - v4));
  result = v4;
  *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8LL * v4) = p;
  ++*(_DWORD *)hdpa;
  return result;
}
