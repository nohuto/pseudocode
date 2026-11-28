/*
 * XREFs of PciNpemControlInterface_Constructor @ 0x1C0066710
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 *     PciDeviceConstructNpemInterface @ 0x1C0066588 (PciDeviceConstructNpemInterface.c)
 */

__int64 __fastcall PciNpemControlInterface_Constructor(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        _QWORD *a5)
{
  __int64 v8; // rbx
  __int64 v9; // rbx
  _QWORD *v10; // rsi
  int v11; // ecx
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(_QWORD, _QWORD, _QWORD *, __int64 *); // rax
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0LL;
  if ( a4 < 0x38u )
    return 3221225507LL;
  v8 = a1[25];
  if ( v8 )
    v9 = v8 + 320;
  else
    v9 = (a1[24] + 88LL) & -(__int64)(a1[24] != 0LL);
  if ( v9 )
  {
    v10 = a5;
    v11 = PciDeviceConstructNpemInterface((__int64)a1, a4, a5, &v14);
    if ( v11 >= 0 )
      goto LABEL_11;
    v12 = *(_QWORD *)(a1[18] + 144LL);
    if ( v12 )
    {
      v13 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *, __int64 *))(v12 + 984);
      if ( v13 )
      {
        v11 = v13(*(_QWORD *)(v12 + 952), a4, v10, &v14);
        if ( v11 < 0 )
          return (unsigned int)v11;
LABEL_11:
        *(_QWORD *)(v9 + 8) = v14;
        v10[1] = a1;
        return (unsigned int)v11;
      }
    }
  }
  return 3221225659LL;
}
