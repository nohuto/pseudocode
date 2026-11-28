/*
 * XREFs of IpGetAllLocalUnicastAddressParameters @ 0x1C0096310
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0006CE8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C003FD48 (IppGetInterfaceScopeZoneInline.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppGetAllLocalAddressParameters @ 0x1C009644C (IppGetAllLocalAddressParameters.c)
 *     IppFillUnicastAddressRw @ 0x1C00973C8 (IppFillUnicastAddressRw.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpGetAllLocalUnicastAddressParameters(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // xmm1_8
  int v7; // ebx
  unsigned int *v8; // r12
  const IN6_ADDR *v9; // r14
  __int64 v10; // r15
  int v11; // r8d
  char v12; // al
  int v13; // ecx
  __int64 *v14; // rdx
  _QWORD *v15; // rcx
  __int128 v16; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+30h] [rbp-10h]
  int v18; // [rsp+38h] [rbp-8h]
  __int64 v19; // [rsp+78h] [rbp+38h] BYREF

  result = IppGetAllLocalAddressParameters(a1, 1LL, &v19);
  if ( (int)result >= 0 )
  {
    v3 = v19;
    if ( a1[5] )
    {
      v16 = 0uLL;
      v17 = 0LL;
      v18 = 0;
      IppFillUnicastAddressRw(v19, &v16);
      v4 = a1[5];
      v5 = v18;
      v6 = v17;
      *(_OWORD *)v4 = v16;
      *(_QWORD *)(v4 + 16) = v6;
      *(_DWORD *)(v4 + 24) = v5;
    }
    if ( a1[7] )
    {
      v7 = 0;
      v8 = *(unsigned int **)(v3 + 8);
      v9 = **(const IN6_ADDR ***)(v3 + 16);
      v10 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
      v11 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v10 + 152))(v9);
      if ( v11 != 14 )
      {
        v12 = *(_WORD *)(v10 + 28) == 23 ? IN6_IS_ADDR_LOOPBACK(v9) : v9->u.Byte[0] == 127;
        if ( !v12 )
          v7 = IppGetInterfaceScopeZoneInline(v8, v11) & 0xFFFFFFF;
      }
      v13 = *(_DWORD *)(v3 + 104);
      LODWORD(v19) = v7;
      if ( v13 == 4 && !*(_DWORD *)(*(_QWORD *)(v3 + 8) + 32LL) )
        v13 = 3;
      v14 = (__int64 *)a1[7];
      HIDWORD(v19) = v13;
      *v14 = v19;
    }
    v15 = (_QWORD *)a1[9];
    if ( v15 )
      *v15 = *(_QWORD *)(v3 + 64);
    IppDereferenceLocalAddress(v3);
    return 0LL;
  }
  return result;
}
