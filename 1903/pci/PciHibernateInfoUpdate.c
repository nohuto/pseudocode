/*
 * XREFs of PciHibernateInfoUpdate @ 0x1C0002E24
 * Callers:
 *     PciBus_Remove @ 0x1C0013FB0 (PciBus_Remove.c)
 *     PciBusSystemPowerCompletion @ 0x1C0014880 (PciBusSystemPowerCompletion.c)
 *     PciScanBus @ 0x1C003BB20 (PciScanBus.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0013ED0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013F04 (_TlgWrite.c)
 *     PciHibernateInfoSetBusNeedScan @ 0x1C0020ED8 (PciHibernateInfoSetBusNeedScan.c)
 */

void __fastcall PciHibernateInfoUpdate(__int64 a1, char a2)
{
  __int64 v4; // rdx
  KIRQL v5; // si
  ULONGLONG v6; // rdx
  const struct _TlgProvider_t *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // r8
  const GUID *v10; // r9
  int v11; // eax
  int v12; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+38h] [rbp-60h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v15; // [rsp+60h] [rbp-38h]
  int v16; // [rsp+68h] [rbp-30h]
  int v17; // [rsp+6Ch] [rbp-2Ch]
  int *v18; // [rsp+70h] [rbp-28h]
  int v19; // [rsp+78h] [rbp-20h]
  int v20; // [rsp+7Ch] [rbp-1Ch]

  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1504LL));
  if ( a2 )
  {
    LOBYTE(v4) = 1;
    if ( (unsigned __int8)PciHibernateInfoSetBusNeedScan(a1, v4) )
      ++*(_DWORD *)(*(_QWORD *)(a1 + 136) + 1564LL);
  }
  else
  {
    if ( RtlTestBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 1512LL), (unsigned __int8)*(_DWORD *)(a1 + 292)) )
    {
      a2 = 1;
      --*(_DWORD *)(*(_QWORD *)(a1 + 136) + 1560LL);
    }
    RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 1512LL), (unsigned __int8)*(_DWORD *)(a1 + 292));
    if ( a2 && !*(_DWORD *)(*(_QWORD *)(a1 + 136) + 1560LL) )
    {
      v8 = *(_QWORD *)(a1 + 136);
      if ( (unsigned int)dword_1C002D0D8 > 5 && TlgKeywordOn(v7, v6) )
      {
        v13 = *(_QWORD *)(v9 + 1576) - *(_QWORD *)(v9 + 1568);
        v11 = *(_DWORD *)(v9 + 1564);
        v17 = 0;
        v20 = 0;
        v12 = v11;
        v15 = &v13;
        v18 = &v12;
        v16 = 8;
        v19 = 4;
        TlgWrite((TraceLoggingHProvider)4, &unk_1C00263FF, (LPCGUID)v9, v10, 4u, &pData);
        v8 = *(_QWORD *)(a1 + 136);
      }
      RtlClearAllBits((PRTL_BITMAP)(v8 + 1512));
      *(_QWORD *)(v8 + 1568) = 0LL;
      *(_QWORD *)(v8 + 1576) = 0LL;
      *(_DWORD *)(v8 + 1564) = 0;
      *(_DWORD *)(v8 + 1560) = 0;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1504LL), v5);
}
