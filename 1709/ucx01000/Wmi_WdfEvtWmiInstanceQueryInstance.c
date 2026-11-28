/*
 * XREFs of Wmi_WdfEvtWmiInstanceQueryInstance @ 0x1C001C8D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D240 (memset.c)
 */

__int64 __fastcall Wmi_WdfEvtWmiInstanceQueryInstance(__int64 a1, unsigned int a2, _DWORD *a3, _DWORD *a4)
{
  size_t v5; // rbp
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned int v9; // r8d
  _BYTE *v10; // rcx
  __int64 v11; // rdx
  char v12; // al
  _BYTE *v13; // rax
  int v14; // edx

  v5 = a2;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3008))(WdfDriverGlobals, a1);
  v8 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v7,
                     off_1C0021048)
                 + 8);
  if ( (unsigned int)v5 >= 0x4B2 )
  {
    memset(a3, 0, v5);
    v10 = a3 + 2;
    *a3 = 1431519822;
    a3[1] = 1202;
    v11 = 80LL;
    v9 = 0;
    do
    {
      if ( v11 == -2147483566 )
        break;
      v12 = v10[v8 - (_QWORD)(a3 + 2) + 163];
      if ( !v12 )
        break;
      *v10++ = v12;
      --v11;
    }
    while ( v11 );
    v13 = v10 - 1;
    if ( v11 )
      v13 = v10;
    *v13 = 0;
    a3[22] = 3;
    a3[23] = *(_DWORD *)(v8 + 136);
    a3[24] = *(_DWORD *)(v8 + 140);
    a3[25] = *(_DWORD *)(v8 + 144);
    a3[31] = *(_DWORD *)(v8 + 124);
    a3[32] = *(_DWORD *)(v8 + 128);
    a3[33] = *(unsigned __int16 *)(v8 + 132);
    v14 = *(_DWORD *)(*(_QWORD *)(v8 + 344) + 208LL) + *(_DWORD *)(*(_QWORD *)(v8 + 344) + 212LL);
    a3[35] |= 2u;
    a3[34] = v14;
  }
  else
  {
    v9 = -1073741789;
  }
  *a4 = 1202;
  return v9;
}
