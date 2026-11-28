/*
 * XREFs of IppRemoveAllDiscoveryContexts @ 0x1C0196028
 * Callers:
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0195A38 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppUpdateDiscoveryContextHashValue @ 0x1C0196108 (IppUpdateDiscoveryContextHashValue.c)
 */

char __fastcall IppRemoveAllDiscoveryContexts(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v7; // r10
  char v8; // r11
  _QWORD *v9; // r9
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  _QWORD *v13; // rdx
  _QWORD v15[9]; // [rsp+20h] [rbp-48h] BYREF

  memset(v15, 0, 0x38uLL);
  v15[2] = a3;
  v15[6] = 0LL;
  IppUpdateDiscoveryContextHashValue(&v15[2]);
  v9 = (_QWORD *)(a1 + 16LL * (LODWORD(v15[6]) % 7));
  v10 = (_QWORD *)*v9;
  while ( v10 != v9 )
  {
    v11 = v10;
    v10 = (_QWORD *)*v10;
    if ( v11[2] == a3 )
    {
      v7 = 1;
      if ( *((_BYTE *)v11 + 40) != v8 )
      {
        if ( (_QWORD *)v10[1] != v11 || (v12 = (_QWORD *)v11[1], (_QWORD *)*v12 != v11) )
LABEL_11:
          __fastfail(3u);
        *v12 = v10;
        v10[1] = v12;
        *((_BYTE *)v11 + 40) = v8;
      }
      v13 = *(_QWORD **)(a4 + 8);
      if ( *v13 != a4 )
        goto LABEL_11;
      *v11 = a4;
      v11[1] = v13;
      *v13 = v11;
      *(_QWORD *)(a4 + 8) = v11;
    }
  }
  return v7;
}
