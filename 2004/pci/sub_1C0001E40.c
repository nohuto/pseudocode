/*
 * XREFs of sub_1C0001E40 @ 0x1C0001E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0001FF0 @ 0x1C0001FF0 (sub_1C0001FF0.c)
 *     sub_1C00020A4 @ 0x1C00020A4 (sub_1C00020A4.c)
 *     sub_1C0002100 @ 0x1C0002100 (sub_1C0002100.c)
 *     sub_1C00021FC @ 0x1C00021FC (sub_1C00021FC.c)
 *     sub_1C0002294 @ 0x1C0002294 (sub_1C0002294.c)
 *     sub_1C0002CFC @ 0x1C0002CFC (sub_1C0002CFC.c)
 *     sub_1C00184CC @ 0x1C00184CC (sub_1C00184CC.c)
 *     sub_1C001B980 @ 0x1C001B980 (sub_1C001B980.c)
 */

__int64 __fastcall sub_1C0001E40(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // edx
  int v6; // ecx
  __int64 v8; // rdi
  int v9; // edx
  __int64 v10; // r8
  KIRQL v11; // r14
  unsigned int v12; // esi
  __int64 v13; // rdx
  int v15; // r9d
  __int64 v16; // rcx
  char v17; // [rsp+80h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a3 + 1096);
  v6 = *(_DWORD *)(a3 + 1104);
  v8 = *(_QWORD *)(a3 + 144);
  v17 = 0;
  if ( v4 <= v6 && v6 )
  {
    sub_1C0002CFC(a3, &v17, 0LL, 0LL);
    if ( !v17 )
    {
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      {
        v15 = 24;
        v16 = *(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL);
LABEL_24:
        sub_1C00021FC(v16, 2, v10, v15);
      }
      return 3221225488LL;
    }
    v10 = *(_QWORD *)(a3 + 144);
    if ( (*(_DWORD *)(v10 + 288) != 3
       || (*(_DWORD *)(*(_QWORD *)(v10 + 136) + 72LL) & 4) == 0 && (dword_1C0034400 & 0x80u) == 0
       || !*(_QWORD *)(v10 + 144))
      && *(int *)(v10 + 396) <= 1
      && *(_DWORD *)(*(_QWORD *)(a1 + 184) + 8LL) == 1 )
    {
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      {
        v15 = 25;
        v16 = *(_QWORD *)(v10 + 864);
        goto LABEL_24;
      }
      return 3221225488LL;
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 1144), 1, 0) )
    {
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        sub_1C00021FC(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL), 2, v10, 26);
      return 2147483665LL;
    }
    else
    {
      if ( *(_QWORD *)(v8 + 144) )
        sub_1C0002294(v8);
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      {
        LOBYTE(v9) = 4;
        sub_1C00021FC(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL), v9, v10, 27);
      }
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1384));
      _InterlockedExchange64((volatile __int64 *)(a1 + 104), (__int64)&sub_1C001B070);
      if ( *(_BYTE *)(a1 + 68) && _InterlockedExchange64((volatile __int64 *)(a1 + 104), 0LL) )
      {
        v12 = -1073741536;
        _InterlockedExchange((volatile __int32 *)(a3 + 1144), 0);
      }
      else
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
        sub_1C0002100(a3);
        *(_QWORD *)(a3 + 1136) = a1;
        _InterlockedExchange((volatile __int32 *)(a3 + 1144), 2);
        v12 = 259;
        if ( (unsigned __int8)sub_1C00020A4(a3) )
        {
          LOBYTE(v13) = 1;
          sub_1C0001FF0(a3, v13);
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1384), v11);
      if ( v12 == -1073741536 )
      {
        if ( *(_QWORD *)(v8 + 144) )
          sub_1C00184CC(v8);
      }
      return v12;
    }
  }
  else
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      sub_1C001B980(*(_QWORD *)(v8 + 864), v4, a3, a4);
    return 3221225860LL;
  }
}
