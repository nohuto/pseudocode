/*
 * XREFs of IppRemoveAllDiscoveryContexts @ 0x1C0197188
 * Callers:
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0196B08 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppUpdateDiscoveryContextHashValue @ 0x1C0197298 (IppUpdateDiscoveryContextHashValue.c)
 */

char __fastcall IppRemoveAllDiscoveryContexts(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v7; // r11
  _QWORD *v8; // r8
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  _QWORD *v12; // rdx
  _QWORD v14[9]; // [rsp+20h] [rbp-48h] BYREF

  memset(v14, 0, 0x38uLL);
  v14[2] = a3;
  IppUpdateDiscoveryContextHashValue(&v14[2]);
  v8 = (_QWORD *)(a1 + 16LL * (LODWORD(v14[6]) % 7));
  v9 = (_QWORD *)*v8;
  while ( v9 != v8 )
  {
    v10 = v9;
    v9 = (_QWORD *)*v9;
    if ( v10[2] == a3 )
    {
      v7 = 1;
      if ( *((_BYTE *)v10 + 40) )
      {
        if ( (_QWORD *)v9[1] != v10 || (v11 = (_QWORD *)v10[1], (_QWORD *)*v11 != v10) )
LABEL_11:
          __fastfail(3u);
        *v11 = v9;
        v9[1] = v11;
        *((_BYTE *)v10 + 40) = 0;
      }
      v12 = *(_QWORD **)(a4 + 8);
      if ( *v12 != a4 )
        goto LABEL_11;
      *v10 = a4;
      v10[1] = v12;
      *v12 = v10;
      *(_QWORD *)(a4 + 8) = v10;
    }
  }
  return v7;
}
