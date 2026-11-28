/*
 * XREFs of FlpRestartPnpEvent @ 0x1C00D9A14
 * Callers:
 *     FlPnpEvent @ 0x1C00AC55C (FlPnpEvent.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00AB128 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     FltpSetIdentifier @ 0x1C01B2120 (FltpSetIdentifier.c)
 */

int __fastcall FlpRestartPnpEvent(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // di
  int v3; // r15d
  int v4; // r14d
  __int64 *i; // rcx
  int v7; // eax
  PDEVICE_OBJECT *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  int v12; // [rsp+40h] [rbp-19h]
  int v13; // [rsp+44h] [rbp-15h]
  __int64 v14; // [rsp+48h] [rbp-11h] BYREF
  _BYTE v15[5]; // [rsp+50h] [rbp-9h]
  __int16 v16; // [rsp+55h] [rbp-4h]
  char v17; // [rsp+57h] [rbp-2h]
  __int64 v18; // [rsp+58h] [rbp-1h]
  _BYTE Buf1[32]; // [rsp+60h] [rbp+7h] BYREF

  v2 = *(_BYTE *)(a1 + 986);
  v3 = 0;
  v4 = 0;
  v13 = 0;
  v12 = 0;
  for ( i = *(__int64 **)(a2 + 24); i; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 2) == 66077 )
    {
      *(_DWORD *)(a1 + 224) = *((_DWORD *)i + 13);
      v7 = *((_DWORD *)i + 5);
      if ( !*(_DWORD *)(a1 + 216) && *(_BYTE *)(a1 + 984) != 14 )
        v7 -= 8;
      *((_DWORD *)i + 5) = v7;
      if ( *(_DWORD *)(a1 + 952) != v7 )
      {
        LOBYTE(v12) = 2;
        v4 = v12;
        *(_DWORD *)(a1 + 952) = v7;
      }
      *(_DWORD *)(a1 + 992) = *((_DWORD *)i + 16);
      break;
    }
  }
  if ( (int)FlpNdisRequestUnderReference(a1, 0, 0, *(_DWORD *)(a1 + 836), (__int64)Buf1, v2, 0LL) < 0 )
  {
    v8 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      LODWORD(v8) = *((_DWORD *)WPP_GLOBAL_Control + 11);
      if ( ((unsigned __int8)v8 & 4) != 0 )
        LODWORD(v8) = WPP_SF_Dd(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        71LL,
                        &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
    }
  }
  else
  {
    LODWORD(v8) = memcmp(Buf1, (const void *)(a1 + 1272), v2);
    if ( (_DWORD)v8 )
    {
      memmove((void *)(a1 + 1272), Buf1, v2);
      LODWORD(v8) = FltpSetIdentifier(a1);
      LOBYTE(v13) = 2;
      v3 = v13;
    }
  }
  if ( v3 )
  {
    v14 = *(_QWORD *)(a1 + 200);
    *(_DWORD *)&v15[1] = 0;
    v16 = 0;
    v17 = 0;
    v18 = a1 + 976;
    v9 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)v15 = v3;
    LODWORD(v8) = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v9 + 216) + 8LL) + 24LL))(&v14);
  }
  if ( v4 )
  {
    v14 = *(_QWORD *)(a1 + 208);
    *(_DWORD *)&v15[1] = 0;
    v16 = 0;
    v17 = 0;
    v18 = a1 + 944;
    v10 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)v15 = v4;
    LODWORD(v8) = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v10 + 216) + 8LL) + 48LL))(&v14);
  }
  return (int)v8;
}
