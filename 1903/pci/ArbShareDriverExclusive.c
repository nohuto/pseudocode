/*
 * XREFs of ArbShareDriverExclusive @ 0x1C004E110
 * Callers:
 *     ArbFindSuitableRange @ 0x1C004E000 (ArbFindSuitableRange.c)
 *     PciMemoryArbiter_FindSuitableRange @ 0x1C004E3F0 (PciMemoryArbiter_FindSuitableRange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     RtlGetFirstRange_0 @ 0x1C000D6E5 (RtlGetFirstRange_0.c)
 *     RtlGetNextRange_0 @ 0x1C000D6F7 (RtlGetNextRange_0.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

char __fastcall ArbShareDriverExclusive(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  char v5; // si
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // ecx
  PRTL_RANGE v11; // rdx
  unsigned __int64 Start; // rcx
  unsigned __int64 v13; // rax
  bool v14; // cf
  unsigned __int8 Attributes; // r8
  _DEVICE_OBJECT *Owner; // rcx
  unsigned __int8 Flags; // al
  __int64 v19; // rdx
  __int64 v20; // rax
  PRTL_RANGE Range; // [rsp+30h] [rbp-58h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-50h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+40h] [rbp-48h] BYREF
  wchar_t PropertyBuffer[8]; // [rsp+60h] [rbp-28h] BYREF

  memset(&Iterator, 0, sizeof(Iterator));
  v4 = *(_QWORD *)(a2 + 32);
  v5 = 0;
  v6 = *(_DWORD *)(v4 + 44);
  if ( (v6 & 2) != 0 )
  {
    v5 = 1;
  }
  else if ( (v6 & 4) == 0
         && IoGetDeviceProperty(
              *(PDEVICE_OBJECT *)(v4 + 32),
              DevicePropertyEnumeratorName,
              0xAu,
              PropertyBuffer,
              &ResultLength) >= 0 )
  {
    v7 = _wcsicmp(PropertyBuffer, L"ROOT");
    v8 = *(_QWORD *)(a2 + 32);
    v9 = *(_DWORD *)(v8 + 44);
    if ( v7 )
    {
      v10 = v9 | 4;
    }
    else
    {
      v10 = v9 | 2;
      v5 = 1;
    }
    *(_DWORD *)(v8 + 44) = v10;
  }
  RtlGetFirstRange_0(*(PRTL_RANGE_LIST *)(a1 + 48), &Iterator, &Range);
  v11 = Range;
  if ( !Range )
    return 0;
  while ( 1 )
  {
    Start = v11->Start;
    v13 = *(_QWORD *)(a2 + 16);
    v14 = v13 < v11->Start;
    if ( v13 > v11->Start )
    {
      if ( v11->End < v13 )
        goto LABEL_11;
      v14 = v13 < Start;
    }
    if ( !v14 || *(_QWORD *)(a2 + 24) >= Start )
    {
      Attributes = v11->Attributes;
      if ( (*(_BYTE *)(a2 + 67) & Attributes) == 0
        && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2 || (Attributes & 2) != 0) )
      {
        Owner = (_DEVICE_OBJECT *)v11->Owner;
        if ( Owner )
        {
          if ( v5 )
          {
            Flags = v11->Flags;
            if ( (Flags & 0x40) == 0 )
            {
              if ( (Flags & 0x20) != 0
                || IoGetDeviceProperty(Owner, DevicePropertyEnumeratorName, 0xAu, PropertyBuffer, &ResultLength) < 0 )
              {
                goto LABEL_36;
              }
              if ( !_wcsicmp(PropertyBuffer, L"ROOT") )
              {
                Range->Flags |= 0x20u;
LABEL_36:
                *(_QWORD *)a2 = *(_QWORD *)(a2 + 16);
                *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
                if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) != 2 )
                  return 1;
LABEL_39:
                *(_BYTE *)(a2 + 66) |= 2u;
                return 1;
              }
              Range->Flags |= 0x40u;
              v11 = Range;
            }
            v5 = 0;
          }
          v19 = *((_QWORD *)v11->Owner + 3);
          if ( v19 )
            break;
        }
      }
    }
LABEL_11:
    RtlGetNextRange_0(&Iterator, &Range, 1u);
    v11 = Range;
    if ( !Range )
      return 0;
  }
  while ( 1 )
  {
    v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL) + 24LL);
    if ( v20 )
      break;
LABEL_33:
    v19 = *(_QWORD *)(v19 + 24);
    if ( !v19 )
      goto LABEL_11;
  }
  while ( *(_QWORD *)(v19 + 8) != *(_QWORD *)(v20 + 8) )
  {
    v20 = *(_QWORD *)(v20 + 24);
    if ( !v20 )
      goto LABEL_33;
  }
  *(_QWORD *)a2 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2 )
    goto LABEL_39;
  return 1;
}
