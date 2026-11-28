/*
 * XREFs of sub_1C003FE7C @ 0x1C003FE7C
 * Callers:
 *     sub_1C003E970 @ 0x1C003E970 (sub_1C003E970.c)
 * Callees:
 *     sub_1C0004CA4 @ 0x1C0004CA4 (sub_1C0004CA4.c)
 *     sub_1C00060FC @ 0x1C00060FC (sub_1C00060FC.c)
 *     sub_1C001AB04 @ 0x1C001AB04 (sub_1C001AB04.c)
 *     sub_1C0060AA8 @ 0x1C0060AA8 (sub_1C0060AA8.c)
 */

void __fastcall sub_1C003FE7C(int a1)
{
  _QWORD *v2; // rsi
  __int64 i; // rdi
  __int64 v4; // rcx
  __int64 v5; // rdx
  char v6; // bl
  __int64 v7; // rcx

  if ( a1 != dword_1C0034840 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    v2 = qword_1C0035900;
    dword_1C0034840 = a1;
    while ( v2 )
    {
      for ( i = v2[2]; i; i = sub_1C0004CA4((_QWORD *)i) )
      {
        if ( sub_1C00060FC(i) )
        {
          LOBYTE(v5) = sub_1C001AB04(v4);
          v6 = v5;
          sub_1C0060AA8(v7, v5);
          if ( !v6 )
            IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(i + 280), BusRelations);
        }
      }
      v2 = (_QWORD *)*v2;
    }
    KeSetEvent(&Object, 0, 0);
    KeLeaveCriticalRegion();
  }
}
