/*
 * XREFs of BuildCompatibleID @ 0x1C0027AA4
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C00285F4 (HidpQueryIdForClientPdo.c)
 * Callees:
 *     memmove @ 0x1C0003640 (memmove.c)
 *     memset @ 0x1C0003980 (memset.c)
 *     HexToString @ 0x1C000BC44 (HexToString.c)
 *     RtlStringCbPrintfW @ 0x1C000DD6C (RtlStringCbPrintfW.c)
 *     WStrLen @ 0x1C00102C8 (WStrLen.c)
 */

wchar_t *__fastcall BuildCompatibleID(__int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // r10
  const wchar_t *v3; // r8
  unsigned __int16 v4; // r12
  unsigned int v5; // ebx
  __int64 v6; // rax
  unsigned __int16 v7; // r15
  unsigned __int16 v8; // r13
  wchar_t *v9; // rsi
  unsigned int v10; // ebp
  wchar_t *PoolWithTag; // rax
  wchar_t *v12; // r14
  wchar_t *v13; // rdi
  size_t v14; // rbx
  unsigned int v15; // r10d
  _OWORD *v16; // rdi

  v1 = *(_QWORD *)(a1 + 96);
  v2 = a1;
  v3 = 0LL;
  v4 = *(_WORD *)(v1 + 64);
  if ( v4 )
    v5 = WStrLen(L"HID\\VID_%04X&UP:%04X_U:%04X") + 1;
  else
    v5 = 0;
  v6 = *(_QWORD *)(v1 + 120);
  v7 = *(_WORD *)(v6 + 40LL * *(unsigned int *)(v2 + 44));
  v8 = *(_WORD *)(v6 + 40LL * *(unsigned int *)(v2 + 44) + 2);
  if ( v7 == 1 )
  {
    if ( v8 )
    {
      if ( v8 <= 2u )
      {
        v3 = L"HID_DEVICE_SYSTEM_MOUSE";
      }
      else if ( v8 > 3u )
      {
        if ( v8 <= 5u )
        {
          v3 = L"HID_DEVICE_SYSTEM_GAME";
        }
        else if ( v8 <= 7u )
        {
          v3 = L"HID_DEVICE_SYSTEM_KEYBOARD";
        }
        else if ( v8 == 128 )
        {
          v3 = L"HID_DEVICE_SYSTEM_CONTROL";
        }
      }
    }
  }
  else if ( *(_WORD *)(v6 + 40LL * *(unsigned int *)(v2 + 44)) == 12 )
  {
    v3 = L"HID_DEVICE_SYSTEM_CONSUMER";
  }
  v9 = L"HID_DEVICE_UPR:FF00-FFFF";
  if ( v7 < 0xFF00u )
    v9 = (wchar_t *)v3;
  if ( v9 )
    v10 = WStrLen(v9) + 1;
  else
    v10 = 0;
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, 2LL * (v10 + v5 + 38), 0x43646948u);
  v12 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 2LL * (v10 + v5 + 38));
    v13 = v12;
    if ( v5 )
    {
      v14 = v5;
      RtlStringCbPrintfW(v12, v14 * 2, L"HID\\VID_%04X&UP:%04X_U:%04X", v4, v7, v8);
      v13 = &v12[v14];
    }
    if ( v9 && v7 < 0xFF00u )
    {
      memmove(v13, v9, 2LL * v10);
      v13 += v10;
      v9 = 0LL;
    }
    *(_OWORD *)v13 = *(_OWORD *)L"HID_DEVICE_UP:%04x_U:%04x";
    *((_OWORD *)v13 + 1) = *(_OWORD *)L"CE_UP:%04x_U:%04x";
    *((_OWORD *)v13 + 2) = *(_OWORD *)L"4x_U:%04x";
    *((_DWORD *)v13 + 12) = *(_DWORD *)L"x";
    HexToString((__int64)(v13 + 14), v7, 4LL);
    HexToString((__int64)(v13 + 21), v8, v15);
    v16 = v13 + 26;
    if ( v9 )
    {
      memmove(v16, v9, 2LL * v10);
      v16 = (_OWORD *)((char *)v16 + 2 * v10);
    }
    *v16 = *(_OWORD *)L"HID_DEVICE";
    *((_DWORD *)v16 + 4) = *(_DWORD *)L"CE";
    *((_WORD *)v16 + 10) = aHidDevice[10];
  }
  return v12;
}
