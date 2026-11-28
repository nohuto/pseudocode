/*
 * XREFs of Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource::FindEvent_::_2_::EventComparator_ @ 0x1800E47E8
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800E39BC (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     memcpy_s_1 @ 0x18015E570 (memcpy_s_1.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource::FindEvent_::_2_::EventComparator_(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int a3)
{
  __int64 v6; // rdi
  unsigned __int8 *v7; // rsi
  int v8; // ecx
  int v9; // r15d
  _QWORD Destination[5]; // [rsp+20h] [rbp-28h] BYREF

  Destination[1] = -2LL;
  while ( a3 )
  {
    v6 = a3 >> 1;
    v7 = (unsigned __int8 *)(a2 + 48 * v6);
    v8 = *(unsigned __int16 *)a1 - *(unsigned __int16 *)v7;
    if ( !v8 )
    {
      v8 = a1[2] - v7[2];
      if ( !v8 )
      {
        memcpy_s_1(Destination, 8uLL, a1 + 8, 8uLL);
        v9 = HIDWORD(Destination[0]) & 0x800000;
        memcpy_s_1(Destination, 8uLL, v7 + 8, 8uLL);
        v8 = v9 - (HIDWORD(Destination[0]) & 0x800000);
        if ( v9 == (HIDWORD(Destination[0]) & 0x800000) )
        {
          if ( v9 )
            v8 = a1[5] - v7[5];
        }
      }
    }
    if ( !v8 )
      return a2 + 48 * v6;
    if ( v8 >= 0 )
    {
      a2 += 48LL * (unsigned int)(v6 + 1);
      a3 += -1 - v6;
    }
    else
    {
      a3 >>= 1;
    }
  }
  return 0LL;
}
