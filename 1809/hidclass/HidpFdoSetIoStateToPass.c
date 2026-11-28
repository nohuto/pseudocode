/*
 * XREFs of HidpFdoSetIoStateToPass @ 0x1C00074C0
 * Callers:
 *     HIDSM_SettingIoStateToPass @ 0x1C00074A0 (HIDSM_SettingIoStateToPass.c)
 *     HIDSM_SettingIoStateToPassOnStart @ 0x1C000B730 (HIDSM_SettingIoStateToPassOnStart.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0006520 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall HidpFdoSetIoStateToPass(__int64 a1)
{
  KIRQL v2; // al
  _QWORD **v3; // rdi
  _QWORD *v4; // rbx
  KIRQL v5; // dl
  _QWORD *v6; // rcx
  _QWORD *v7; // rax

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  *(_DWORD *)(a1 + 1648) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 312), v2);
  v3 = (_QWORD **)(a1 + 320);
  while ( 1 )
  {
    v4 = 0LL;
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
    while ( 1 )
    {
      v6 = *v3;
      if ( *v3 == v3 )
        break;
      if ( (_QWORD **)v6[1] != v3 || (v7 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
        __fastfail(3u);
      *v3 = v7;
      v4 = v6 - 21;
      v7[1] = v3;
      if ( _InterlockedExchange64(v6 - 8, 0LL) )
      {
        --*(_DWORD *)(a1 + 336);
        if ( v6 != (_QWORD *)168 )
          break;
      }
      else
      {
        v6[1] = v6;
        v4 = 0LL;
        *v6 = v6;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 312), v5);
    if ( !v4 )
      break;
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(*(_QWORD *)(v4[15] + 80LL) + 8LL)
                                             + 8LL * *(unsigned __int8 *)v4[23]
                                             + 112))(
      *(_QWORD *)(v4[15] + 80LL),
      v4);
    HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8, (char)v4);
  }
}
