/*
 * XREFs of sub_1C00211C0 @ 0x1C00211C0
 * Callers:
 *     sub_1C0020740 @ 0x1C0020740 (sub_1C0020740.c)
 * Callees:
 *     sub_1C0003E80 @ 0x1C0003E80 (sub_1C0003E80.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0006190 @ 0x1C0006190 (sub_1C0006190.c)
 *     sub_1C0006560 @ 0x1C0006560 (sub_1C0006560.c)
 *     sub_1C000666C @ 0x1C000666C (sub_1C000666C.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0006808 @ 0x1C0006808 (sub_1C0006808.c)
 *     sub_1C00071A0 @ 0x1C00071A0 (sub_1C00071A0.c)
 *     sub_1C000727C @ 0x1C000727C (sub_1C000727C.c)
 *     __security_check_cookie @ 0x1C000B5B0 (__security_check_cookie.c)
 *     sub_1C000C650 @ 0x1C000C650 (sub_1C000C650.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C000F8F4 @ 0x1C000F8F4 (sub_1C000F8F4.c)
 *     sub_1C0010280 @ 0x1C0010280 (sub_1C0010280.c)
 *     sub_1C0011C40 @ 0x1C0011C40 (sub_1C0011C40.c)
 *     sub_1C0011D74 @ 0x1C0011D74 (sub_1C0011D74.c)
 *     sub_1C0020E78 @ 0x1C0020E78 (sub_1C0020E78.c)
 *     sub_1C0020F8C @ 0x1C0020F8C (sub_1C0020F8C.c)
 *     sub_1C0021070 @ 0x1C0021070 (sub_1C0021070.c)
 *     sub_1C0021114 @ 0x1C0021114 (sub_1C0021114.c)
 *     sub_1C0021848 @ 0x1C0021848 (sub_1C0021848.c)
 *     sub_1C0022090 @ 0x1C0022090 (sub_1C0022090.c)
 *     sub_1C00228D0 @ 0x1C00228D0 (sub_1C00228D0.c)
 *     sub_1C0022B58 @ 0x1C0022B58 (sub_1C0022B58.c)
 *     sub_1C0022C10 @ 0x1C0022C10 (sub_1C0022C10.c)
 *     sub_1C002314C @ 0x1C002314C (sub_1C002314C.c)
 *     sub_1C0023778 @ 0x1C0023778 (sub_1C0023778.c)
 *     sub_1C00240A0 @ 0x1C00240A0 (sub_1C00240A0.c)
 *     sub_1C00241B0 @ 0x1C00241B0 (sub_1C00241B0.c)
 *     sub_1C002441C @ 0x1C002441C (sub_1C002441C.c)
 *     sub_1C00246E8 @ 0x1C00246E8 (sub_1C00246E8.c)
 *     sub_1C002813C @ 0x1C002813C (sub_1C002813C.c)
 *     sub_1C0028218 @ 0x1C0028218 (sub_1C0028218.c)
 */

__int64 __fastcall sub_1C00211C0(__int64 a1, _IRP *Irp)
{
  int v2; // r12d
  unsigned int v3; // ebp
  ULONGLONG UnbiasedInterruptTime; // r15
  ULONG v7; // esi
  int v8; // edx
  __m128 *PoolWithTag; // r14
  NTSTATUS DevicePropertyData; // eax
  int v11; // edx
  int v12; // ebx
  __m128 *i; // rbx
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rax
  __int64 v18; // rax
  int v19; // ebp
  int v20; // eax
  int v21; // edx
  ULONGLONG v22; // rax
  int v23; // edx
  unsigned __int8 v24; // si
  int v25; // r9d
  __int64 v26; // rbx
  _QWORD *v27; // rax
  int v28; // r8d
  ULONGLONG v29; // rax
  int v30; // edx
  __int64 v31; // r10
  __int64 v33; // rcx
  int v34; // r8d
  int v35; // eax
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rcx
  void *v40; // rcx
  int v41; // edx
  int Size; // [rsp+20h] [rbp-98h]
  PVOID Data; // [rsp+28h] [rbp-90h]
  PULONG RequiredSize; // [rsp+30h] [rbp-88h]
  PDEVPROPTYPE Type; // [rsp+38h] [rbp-80h]
  _BYTE v46[4]; // [rsp+40h] [rbp-78h] BYREF
  ULONG v47; // [rsp+44h] [rbp-74h] BYREF
  int v48; // [rsp+48h] [rbp-70h] BYREF
  ULONG v49; // [rsp+4Ch] [rbp-6Ch] BYREF
  __int64 v50; // [rsp+50h] [rbp-68h] BYREF
  __int64 v51; // [rsp+58h] [rbp-60h] BYREF
  char Dest[8]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v53; // [rsp+68h] [rbp-50h]

  v2 = *(_DWORD *)(a1 + 12);
  v3 = 0;
  v48 = 0;
  v46[0] = 0;
  *(_DWORD *)(a1 + 12) = 1;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v7 = 128;
  while ( 1 )
  {
    PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x43627355u);
    if ( !PoolWithTag )
    {
      LOBYTE(v8) = 2;
      sub_1C00055E0(*(_QWORD *)(a1 + 1368), v8, 8, 39, (__int64)&unk_1C00152A8);
      v12 = -1073741670;
      goto LABEL_30;
    }
    sub_1C000D000(PoolWithTag, 0, v7);
    sub_1C000D000(PoolWithTag, 0, v7);
    DevicePropertyData = IoGetDevicePropertyData(
                           *(PDEVICE_OBJECT *)(a1 + 24),
                           &PropertyKey,
                           0,
                           0,
                           v7,
                           PoolWithTag,
                           &v47,
                           &v49);
    v12 = DevicePropertyData;
    if ( DevicePropertyData != -1073741789 )
      break;
    v7 = v47;
    ++v3;
    ExFreePoolWithTag(PoolWithTag, 0x43627355u);
    if ( v3 >= 2 )
      goto LABEL_30;
  }
  if ( DevicePropertyData < 0 )
  {
    LOBYTE(v11) = 2;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v11, 8, 40, (__int64)&unk_1C00152A8);
    ExFreePoolWithTag(PoolWithTag, 0x43627355u);
    goto LABEL_30;
  }
  for ( i = PoolWithTag; i->m128_i16[0]; i = (__m128 *)((char *)i + 2 * v16 + 2) )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( i->m128_i16[v14] );
    if ( (unsigned int)v14 >= 6 && swscanf_s((const wchar_t *)i + (unsigned int)v14 - 6, L"&MI_%02x", &v48) )
    {
      LOBYTE(v15) = 2;
      sub_1C00055E0(*(_QWORD *)(a1 + 1368), v15, 8, 41, (__int64)&unk_1C00152A8);
      v12 = -1073741823;
      ExFreePoolWithTag(PoolWithTag, 0x43627355u);
      goto LABEL_30;
    }
    v16 = -1LL;
    while ( i->m128_i16[++v16] != 0 )
      ;
  }
  ExFreePoolWithTag(PoolWithTag, 0x43627355u);
  v18 = *((_QWORD *)Irp + 23);
  v19 = 0;
  *(_OWORD *)(v18 - 72) = *(_OWORD *)v18;
  *(_OWORD *)(v18 - 56) = *(_OWORD *)(v18 + 16);
  *(_OWORD *)(v18 - 40) = *(_OWORD *)(v18 + 32);
  *(_QWORD *)(v18 - 24) = *(_QWORD *)(v18 + 48);
  *(_BYTE *)(v18 - 69) = 0;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v20 = sub_1C0021070(*(PDEVICE_OBJECT *)(a1 + 40), Irp, 0, *(_DEVICE_OBJECT **)(a1 + 32));
  v12 = v20;
  if ( v20 < 0 )
  {
    LODWORD(Data) = v20;
    LOBYTE(v21) = 2;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v21, 8, 42, (__int64)&unk_1C00152A8, Data);
    sub_1C000C650(a1, v12, 0, -1610612732, 1179865158, 0LL, 0);
    goto LABEL_30;
  }
  v22 = KeQueryUnbiasedInterruptTime();
  sub_1C0006808(
    *(_QWORD *)(a1 + 1368),
    (v22 - UnbiasedInterruptTime) / 0x2710,
    2,
    43,
    Size,
    (v22 - UnbiasedInterruptTime) / 0x2710);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( !v2 )
  {
    sub_1C0006190(a1);
    sub_1C0020E78(a1);
    sub_1C00228D0(a1);
    if ( (int)sub_1C0021848(a1, v46) < 0 )
    {
      v24 = 0;
      v46[0] = 0;
    }
    else
    {
      v24 = v46[0];
    }
    while ( 1 )
    {
      *(_BYTE *)(a1 + 64) = v24;
      v12 = sub_1C002314C(a1);
      if ( v12 >= 0 )
      {
        v25 = *(unsigned __int16 *)(a1 + 104);
        v26 = *(_QWORD *)(a1 + 1368);
        *(_QWORD *)Dest = 0LL;
        v53 = 0LL;
        sub_1C000666C(Dest, 16LL, "VEN%04X DEV%04X", v25, *(unsigned __int16 *)(a1 + 106));
        imp_WppRecorderLogSetIdentifier(off_1C001A000, v26, Dest);
        v12 = sub_1C00246E8(a1, v24);
        if ( v12 >= 0 )
        {
          v12 = sub_1C0020F8C(a1);
          if ( v12 >= 0 )
          {
            sub_1C0023778(
              *(unsigned __int16 *)(a1 + 104),
              *(unsigned __int16 *)(a1 + 106),
              *(unsigned __int16 *)(a1 + 108),
              (unsigned int)&v50,
              (__int64)&v51,
              *(_QWORD *)(a1 + 1368));
            if ( (v50 & 0x200000) != 0 || (v51 & 0x200000) != 0 )
              *(_DWORD *)(a1 + 1224) |= 0x20u;
            v27 = sub_1C0006560(a1, *(struct _USB_CONFIGURATION_DESCRIPTOR **)(a1 + 56));
            *(_QWORD *)(a1 + 88) = v27;
            if ( v27 )
            {
              v12 = sub_1C00240A0(
                      a1,
                      *(_QWORD *)(a1 + 56),
                      v28,
                      (_DWORD)v27,
                      *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
              if ( v12 >= 0 )
              {
                v12 = sub_1C0022C10(a1);
                if ( v12 >= 0 )
                {
                  sub_1C00241B0(a1);
                  sub_1C002441C(a1);
                  if ( *(_BYTE *)(a1 + 1360) )
                    sub_1C0028218(a1);
                  v12 = sub_1C0022090(a1);
                  if ( v12 >= 0 )
                  {
                    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a1 + 24), BusRelations);
                    KeSetTimer((PKTIMER)(a1 + 992), (LARGE_INTEGER)-50000000LL, (PKDPC)(a1 + 1056));
                  }
                  sub_1C0022B58(a1);
                }
                goto LABEL_30;
              }
              v36 = sub_1C002813C(a1, v46);
              v39 = *(_QWORD *)(a1 + 1368);
              v24 = v46[0];
              if ( v36 < 0 )
              {
                LODWORD(Type) = v36;
                LODWORD(RequiredSize) = v12;
                LODWORD(Data) = v46[0];
                sub_1C0010280(v39, v37, v38, 0x2Eu, (__int64)&unk_1C00152A8, Data, RequiredSize, Type);
              }
              else
              {
                LODWORD(RequiredSize) = v46[0];
                LODWORD(Data) = v12;
                sub_1C00071A0(v39, 4u, 1u, 0x2Du, (__int64)&unk_1C00152A8, Data, RequiredSize);
              }
            }
            else
            {
              v12 = -1073741668;
            }
          }
        }
      }
      LODWORD(RequiredSize) = v12;
      LODWORD(Data) = v19;
      sub_1C00071A0(*(_QWORD *)(a1 + 1368), 2u, 8u, 0x2Fu, (__int64)&unk_1C00152A8, Data, RequiredSize);
      sub_1C000F8F4(a1, 1);
      v40 = *(void **)(a1 + 48);
      if ( v40 )
        ExFreePoolWithTag(v40, 0x43627355u);
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_QWORD *)(a1 + 56) = 0LL;
      sub_1C0011D74(a1);
      if ( (unsigned int)++v19 >= 3 )
      {
        LOBYTE(v41) = 2;
        sub_1C00066F0(*(_QWORD *)(a1 + 1368), v41, 8, 48, (__int64)&unk_1C00152A8);
        DbgPrint("USBCCGP: ERROR: All enumeration attempts failed!! status 0x%x\n", v12);
        goto LABEL_30;
      }
    }
  }
  if ( v2 != 2 )
  {
    v33 = *(_QWORD *)(a1 + 1368);
    if ( v2 == 6 )
    {
      LOBYTE(v23) = 4;
      sub_1C00055E0(v33, v23, 2, 44, (__int64)&unk_1C00152A8);
      v35 = sub_1C00240A0(
              a1,
              *(_QWORD *)(a1 + 56),
              v34,
              *(_QWORD *)(a1 + 88),
              *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
      *(_DWORD *)(a1 + 392) = 0;
      v12 = v35;
      sub_1C000727C(a1, 1);
    }
    else
    {
      v12 = -1073741436;
      LOBYTE(v23) = 2;
      sub_1C00066F0(v33, v23, 8, 49, (__int64)&unk_1C00152A8);
    }
  }
LABEL_30:
  v29 = KeQueryUnbiasedInterruptTime();
  v31 = *(_QWORD *)(a1 + 1368);
  if ( v12 < 0 )
  {
    LODWORD(Data) = v12;
    LOBYTE(v30) = 2;
    sub_1C00066F0(v31, v30, 8, 50, (__int64)&unk_1C00152A8, Data);
    *(_DWORD *)(a1 + 12) = 3;
    sub_1C0011C40(a1);
  }
  else
  {
    *(_DWORD *)(a1 + 12) = 2;
    sub_1C0006808(v31, (v29 - UnbiasedInterruptTime) / 0x2710, 1, 51, Size, (v29 - UnbiasedInterruptTime) / 0x2710);
    sub_1C0021114(a1);
  }
  sub_1C0003E80(a1, v12, Irp);
  return (unsigned int)v12;
}
