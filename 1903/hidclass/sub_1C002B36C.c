/*
 * XREFs of sub_1C002B36C @ 0x1C002B36C
 * Callers:
 *     sub_1C002AAD0 @ 0x1C002AAD0 (sub_1C002AAD0.c)
 * Callees:
 *     sub_1C0003780 @ 0x1C0003780 (sub_1C0003780.c)
 *     sub_1C00037B0 @ 0x1C00037B0 (sub_1C00037B0.c)
 *     sub_1C00037F0 @ 0x1C00037F0 (sub_1C00037F0.c)
 *     sub_1C0010180 @ 0x1C0010180 (sub_1C0010180.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 */

wchar_t *__fastcall sub_1C002B36C(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rbx
  __int64 v3; // rdx
  unsigned int v4; // r11d
  unsigned int v5; // r10d
  const wchar_t *v6; // r9
  unsigned __int16 v7; // r15
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // r8d
  unsigned __int16 v12; // bp
  wchar_t *v13; // rsi
  unsigned int v14; // r14d
  SIZE_T v15; // rdi
  __m128 *PoolWithTag; // rax
  wchar_t *v17; // r13
  wchar_t *v18; // rdi
  int v19; // ecx
  unsigned __int64 v20; // rbx
  unsigned __int16 v21; // r11
  __m128i *v22; // rdi
  __int64 v24; // [rsp+20h] [rbp-78h]
  __int64 v25; // [rsp+28h] [rbp-70h]
  __int64 v26; // [rsp+30h] [rbp-68h]
  unsigned int v27; // [rsp+40h] [rbp-58h]
  unsigned int v28; // [rsp+44h] [rbp-54h]
  unsigned int v29; // [rsp+48h] [rbp-50h]
  unsigned __int16 v31; // [rsp+A8h] [rbp+10h]
  unsigned __int16 v32; // [rsp+B0h] [rbp+18h]
  int v33; // [rsp+B8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 96);
  v2 = 0LL;
  v3 = a1;
  v4 = 0;
  v27 = 0;
  v28 = 0;
  v5 = 0;
  v6 = 0LL;
  v7 = *(_WORD *)(v1 + 66);
  v29 = 0;
  v32 = *(_WORD *)(v1 + 64);
  if ( v32 )
  {
    v5 = sub_1C0003780(L"HID\\VID_%04X&UP:%04X_U:%04X") + 1;
    v29 = v5;
    if ( *(_BYTE *)(v1 + 1913) )
    {
      if ( v7 )
      {
        if ( *(_DWORD *)(v1 + 128) <= 1u )
        {
          v8 = sub_1C0003780(L"HID\\VID_%04X&PID_%04X&UP:%04X_U:%04X");
          v2 = (unsigned int)(v8 + 1);
          v28 = v8 + 1;
        }
        else
        {
          v4 = sub_1C0003780(L"HID\\VID_%04X&PID_%04X&Col%02X&UP:%04X_U:%04X") - 1;
          v27 = v4;
        }
      }
    }
  }
  v9 = 5LL * *(unsigned int *)(v3 + 44);
  v10 = *(_QWORD *)(v1 + 120);
  v11 = *(unsigned __int16 *)(v10 + 8 * v9);
  v12 = *(_WORD *)(v10 + 8 * v9 + 2);
  v33 = v11;
  v31 = *(_WORD *)(v10 + 8 * v9);
  if ( v11 == 1 )
  {
    if ( v12 )
    {
      if ( v12 <= 2u )
      {
        v6 = L"HID_DEVICE_SYSTEM_MOUSE";
      }
      else if ( v12 > 3u )
      {
        if ( v12 <= 5u )
        {
          v6 = L"HID_DEVICE_SYSTEM_GAME";
        }
        else if ( v12 <= 7u )
        {
          v6 = L"HID_DEVICE_SYSTEM_KEYBOARD";
        }
        else if ( v12 == 128 )
        {
          v6 = L"HID_DEVICE_SYSTEM_CONTROL";
        }
      }
    }
  }
  else if ( v11 == 12 )
  {
    v6 = L"HID_DEVICE_SYSTEM_CONSUMER";
  }
  v13 = L"HID_DEVICE_UPR:FF00-FFFF";
  if ( (unsigned __int16)v11 < 0xFF00u )
    v13 = (wchar_t *)v6;
  if ( v13 )
    v14 = sub_1C0003780(v13) + 1;
  else
    v14 = 0;
  v15 = 2LL * ((_DWORD)v2 + v14 + v5 + v4 + 38);
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, v15, 0x43646948u);
  v17 = (wchar_t *)PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C00104C0(PoolWithTag, 0, v15);
    v18 = v17;
    v19 = v12;
    if ( v27 )
    {
      sub_1C00037F0(
        v17,
        2LL * v27,
        L"HID\\VID_%04X&PID_%04X&Col%02X&UP:%04X_U:%04X",
        v32,
        v7,
        *(unsigned __int16 *)(a1 + 40),
        v33,
        v12);
      v18 = &v17[v27];
      v19 = v12;
      v2 = v28;
    }
    if ( (_DWORD)v2 )
    {
      LODWORD(v26) = v19;
      v20 = 2 * v2;
      LODWORD(v25) = v33;
      LODWORD(v24) = v7;
      sub_1C00037F0(v18, v20, L"HID\\VID_%04X&PID_%04X&UP:%04X_U:%04X", v32, v24, v25, v26);
      v18 = (wchar_t *)((char *)v18 + v20);
    }
    if ( v29 )
    {
      LODWORD(v25) = v12;
      LODWORD(v24) = v33;
      sub_1C00037F0(v18, 2LL * v29, L"HID\\VID_%04X&UP:%04X_U:%04X", v32, v24, v25);
      v18 += v29;
    }
    if ( v13 && v31 < 0xFF00u )
    {
      sub_1C0010180((__m128i *)v18, (unsigned __int64)v13, 2LL * v14);
      v18 += v14;
      v13 = 0LL;
    }
    *(_OWORD *)v18 = xmmword_1C00205D8;
    *((_OWORD *)v18 + 1) = xmmword_1C00205E8;
    *((_OWORD *)v18 + 2) = xmmword_1C00205F8;
    *((_DWORD *)v18 + 12) = 120;
    sub_1C00037B0((__int64)(v18 + 14), v31, 4u);
    sub_1C00037B0((__int64)(v18 + 21), v12, v21);
    v22 = (__m128i *)(v18 + 26);
    if ( v13 )
    {
      sub_1C0010180(v22, (unsigned __int64)v13, 2LL * v14);
      v22 = (__m128i *)((char *)v22 + 2 * v14);
    }
    *v22 = (__m128i)xmmword_1C0020610;
    v22[1].m128i_i32[0] = 4522051;
    v22[1].m128i_i16[2] = 0;
  }
  return v17;
}
