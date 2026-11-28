/*
 * XREFs of CompareEvents @ 0x18028E018
 * Callers:
 *     Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource::FindEvent_::_2_::EventComparator_ @ 0x18028D8E4 (Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource--FindEvent_--_2_--EventComparato.c)
 * Callees:
 *     memcpy_s_0 @ 0x18011D328 (memcpy_s_0.c)
 */

__int64 __fastcall CompareEvents(unsigned __int8 *a1, unsigned __int8 *a2)
{
  __int64 result; // rax
  int v5; // esi
  __int64 Destination; // [rsp+30h] [rbp+8h] BYREF

  result = *(unsigned __int16 *)a1 - (unsigned int)*(unsigned __int16 *)a2;
  if ( !(_DWORD)result )
  {
    result = a1[2] - (unsigned int)a2[2];
    if ( !(_DWORD)result )
    {
      memcpy_s_0(&Destination, 8uLL, a1 + 8, 8uLL);
      v5 = HIDWORD(Destination) & 0x800000;
      memcpy_s_0(&Destination, 8uLL, a2 + 8, 8uLL);
      result = v5 - (HIDWORD(Destination) & 0x800000u);
      if ( v5 == (HIDWORD(Destination) & 0x800000) )
      {
        if ( v5 )
          return a1[5] - (unsigned int)a2[5];
      }
    }
  }
  return result;
}
