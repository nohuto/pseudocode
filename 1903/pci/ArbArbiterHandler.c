/*
 * XREFs of ArbArbiterHandler @ 0x1C004C570
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ArbArbiterHandler(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // esi
  struct _KEVENT *v9; // rcx
  struct _KEVENT *v10; // rcx

  KeEnterCriticalRegion();
  KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
  if ( a2 == 7 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 192))(a1, a3);
LABEL_3:
    v7 = v6;
    if ( v6 >= 0 )
    {
      if ( a2 <= 1 )
      {
        v10 = *(struct _KEVENT **)(a1 + 304);
        *(_BYTE *)(a1 + 296) = 1;
        KeClearEvent(v10);
      }
      else if ( a2 - 2 <= 1 )
      {
        v9 = *(struct _KEVENT **)(a1 + 304);
        *(_BYTE *)(a1 + 296) = 0;
        KeSetEvent(v9, 0, 0);
      }
    }
  }
  else
  {
    switch ( a2 )
    {
      case 0u:
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 152))(a1, a3);
        goto LABEL_3;
      case 1u:
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 160))(a1, a3);
        goto LABEL_3;
      case 2u:
        v6 = (*(__int64 (__fastcall **)(__int64))(a1 + 168))(a1);
        goto LABEL_3;
      case 3u:
        v6 = (*(__int64 (__fastcall **)(__int64))(a1 + 176))(a1);
        goto LABEL_3;
      case 4u:
      case 5u:
      case 8u:
        v7 = -1073741822;
        break;
      case 6u:
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 200))(a1, a3);
        goto LABEL_3;
      case 9u:
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 184))(a1, a3);
        goto LABEL_3;
      default:
        v7 = -1073741811;
        break;
    }
  }
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return v7;
}
