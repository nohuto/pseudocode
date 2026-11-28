/*
 * XREFs of InetPortPoolInitializeInformationObjects @ 0x1C00CE190
 * Callers:
 *     InetCreatePortPool @ 0x1C00CDF70 (InetCreatePortPool.c)
 * Callees:
 *     AcquirePortReservationWithFlags @ 0x1C00D9CE8 (AcquirePortReservationWithFlags.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     ValidatePortPoolExRw @ 0x1C01BC814 (ValidatePortPoolExRw.c)
 *     ValidatePortPoolRw @ 0x1C01BC878 (ValidatePortPoolRw.c)
 */

__int64 __fastcall InetPortPoolInitializeInformationObjects(
        PERESOURCE Resource,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        unsigned int a9,
        __int64 a10,
        unsigned int a11,
        __int64 a12)
{
  __int64 result; // rax
  unsigned int i; // ebx
  unsigned int j; // ebx
  int Process; // [rsp+20h] [rbp-B1h]
  int Processa; // [rsp+20h] [rbp-B1h]
  __int64 v19; // [rsp+28h] [rbp-A9h]
  __int64 v20; // [rsp+28h] [rbp-A9h]
  __int16 v21[2]; // [rsp+30h] [rbp-A1h]
  __int16 v22[2]; // [rsp+30h] [rbp-A1h]
  __int64 v23; // [rsp+38h] [rbp-99h]
  __int64 v24; // [rsp+38h] [rbp-99h]
  int v25; // [rsp+40h] [rbp-91h]
  int v26; // [rsp+40h] [rbp-91h]
  __int64 v27; // [rsp+48h] [rbp-89h]
  __int64 v28; // [rsp+48h] [rbp-89h]
  int v29; // [rsp+50h] [rbp-81h]
  int v30; // [rsp+50h] [rbp-81h]
  int v31; // [rsp+60h] [rbp-71h]
  unsigned int v32; // [rsp+70h] [rbp-61h] BYREF
  __int64 v33; // [rsp+78h] [rbp-59h] BYREF
  __int64 v34; // [rsp+80h] [rbp-51h] BYREF
  __int64 v35; // [rsp+88h] [rbp-49h] BYREF
  unsigned int v36; // [rsp+90h] [rbp-41h] BYREF

  result = a4;
  if ( a3 )
  {
    *(_OWORD *)a3 = InetPortPoolInformationObject;
    *(_OWORD *)(a3 + 16) = xmmword_1C0201720;
    *(_OWORD *)(a3 + 32) = xmmword_1C0201730;
    *(_OWORD *)(a3 + 48) = *(_OWORD *)&off_1C0201740;
    *(_OWORD *)(a3 + 64) = xmmword_1C0201750;
    *(_OWORD *)(a3 + 80) = unk_1C0201760;
    *(_QWORD *)(a3 + 96) = qword_1C0201770;
    v32 = 0;
    *(_QWORD *)(a3 + 24) = a12;
    result = NsiGetAllParameters(0LL, *(_QWORD *)(a2 + 8), a4);
    if ( (int)result >= 0 )
    {
      result = ValidatePortPoolRw(&v32);
      if ( (_BYTE)result )
      {
        result = v32;
        LODWORD(Resource[1].ExclusiveWaiters) = v32;
      }
    }
  }
  if ( a5 )
  {
    *(_OWORD *)a5 = InetPortPoolExInformationObject;
    *(_OWORD *)(a5 + 16) = xmmword_1C02016B0;
    *(_OWORD *)(a5 + 32) = xmmword_1C02016C0;
    *(_OWORD *)(a5 + 48) = *(_OWORD *)&off_1C02016D0;
    *(_OWORD *)(a5 + 64) = xmmword_1C02016E0;
    *(_OWORD *)(a5 + 80) = unk_1C02016F0;
    *(_QWORD *)(a5 + 96) = qword_1C0201700;
    *(_QWORD *)(a5 + 24) = a12;
    result = NsiGetAllParameters(0LL, *(_QWORD *)(a2 + 8), a6);
    if ( (int)result >= 0 )
    {
      result = ValidatePortPoolExRw(&v36);
      if ( (_BYTE)result )
      {
        result = v36;
        if ( (_WORD)v36 != 0xFFFF && HIWORD(v36) != 0xFFFF )
          HIDWORD(Resource[1].ExclusiveWaiters) = v36;
      }
    }
  }
  if ( a7 )
  {
    *(_OWORD *)a7 = InetPortReservationInformationObject;
    *(_OWORD *)(a7 + 16) = xmmword_1C0201640;
    *(_OWORD *)(a7 + 32) = xmmword_1C0201650;
    *(_OWORD *)(a7 + 48) = *(_OWORD *)&off_1C0201660;
    *(_OWORD *)(a7 + 64) = *(_OWORD *)&off_1C0201670;
    *(_OWORD *)(a7 + 80) = unk_1C0201680;
    *(_QWORD *)(a7 + 96) = qword_1C0201690;
    *(_QWORD *)(a7 + 24) = a12;
  }
  if ( a8 )
  {
    *(_OWORD *)a8 = InetPortReservationGrantingInformationObject;
    *(_OWORD *)(a8 + 16) = xmmword_1C0201560;
    *(_OWORD *)(a8 + 32) = xmmword_1C0201570;
    *(_OWORD *)(a8 + 48) = *(_OWORD *)&off_1C0201580;
    *(_OWORD *)(a8 + 64) = xmmword_1C0201590;
    *(_OWORD *)(a8 + 80) = unk_1C02015A0;
    *(_QWORD *)(a8 + 96) = qword_1C02015B0;
    *(_QWORD *)(a8 + 24) = a12;
    result = NsiAllocateAndGetTable(0LL, *(_QWORD *)(a2 + 8), a9, &v33, 4, 0LL, 0, 0LL, 0, 0LL, 0, &v32, 0);
    if ( (int)result >= 0 )
    {
      for ( i = 0; i < v32; ++i )
        AcquirePortReservationWithFlags(Resource, 0LL, (__int64)&v34, 2);
      result = NsiFreeTable(v33, 0LL, 0LL, 0LL, Process, v19, *(_DWORD *)v21, v23, v25, v27, v29);
    }
  }
  if ( a10 )
  {
    *(_OWORD *)a10 = InetPortExclusionGrantingInformationObject;
    LOBYTE(v31) = 0;
    *(_OWORD *)(a10 + 16) = xmmword_1C02015D0;
    *(_OWORD *)(a10 + 32) = xmmword_1C02015E0;
    *(_OWORD *)(a10 + 48) = unk_1C02015F0;
    *(_OWORD *)(a10 + 64) = *(_OWORD *)&off_1C0201600;
    *(_OWORD *)(a10 + 80) = xmmword_1C0201610;
    *(_QWORD *)(a10 + 96) = qword_1C0201620;
    *(_QWORD *)(a10 + 24) = a12;
    result = NsiAllocateAndGetTable(0LL, *(_QWORD *)(a2 + 8), a11, &v33, 4, &v34, 2, 0LL, 0, 0LL, 0, &v32, v31);
    if ( (int)result >= 0 )
    {
      for ( j = 0; j < v32; ++j )
        AcquirePortReservationWithFlags(Resource, 0LL, (__int64)&v35, 18);
      return NsiFreeTable(v33, v34, 0LL, 0LL, Processa, v20, *(_DWORD *)v22, v24, v26, v28, v30);
    }
  }
  return result;
}
