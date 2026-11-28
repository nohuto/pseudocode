/*
 * XREFs of InetPortPoolInitializeInformationObjects @ 0x1C00C19EC
 * Callers:
 *     InetCreatePortPool @ 0x1C00C1800 (InetCreatePortPool.c)
 * Callees:
 *     AcquirePortReservationWithFlags @ 0x1C00CAABC (AcquirePortReservationWithFlags.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     ValidatePortPoolExRw @ 0x1C01C04D8 (ValidatePortPoolExRw.c)
 *     ValidatePortPoolRw @ 0x1C01C053C (ValidatePortPoolRw.c)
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
  __int64 v15; // rdx
  unsigned int i; // ebx
  unsigned int j; // ebx
  unsigned int v18; // [rsp+70h] [rbp-61h] BYREF
  __int64 v19; // [rsp+78h] [rbp-59h]
  __int64 v20; // [rsp+80h] [rbp-51h] BYREF
  __int64 v21; // [rsp+88h] [rbp-49h] BYREF
  _DWORD v22[12]; // [rsp+90h] [rbp-41h] BYREF

  result = a4;
  if ( a3 )
  {
    *(_OWORD *)a3 = InetPortPoolInformationObject;
    *(_OWORD *)(a3 + 16) = xmmword_1C02056B0;
    *(_OWORD *)(a3 + 32) = xmmword_1C02056C0;
    *(_OWORD *)(a3 + 48) = *(_OWORD *)&off_1C02056D0;
    *(_OWORD *)(a3 + 64) = xmmword_1C02056E0;
    *(_OWORD *)(a3 + 80) = unk_1C02056F0;
    *(_QWORD *)(a3 + 96) = qword_1C0205700;
    *(_QWORD *)(a3 + 24) = a12;
    v15 = *(_QWORD *)(a2 + 8);
    v18 = 0;
    result = NsiGetAllParameters(0LL, v15, a4, 0LL, 0, &v18, 4, 0LL, 0, 0LL, 0);
    if ( (int)result >= 0 )
    {
      result = ValidatePortPoolRw(&v18);
      if ( (_BYTE)result )
      {
        result = v18;
        LODWORD(Resource[1].ExclusiveWaiters) = v18;
      }
    }
  }
  if ( a5 )
  {
    memset(v22, 0, 0x2CuLL);
    *(_OWORD *)a5 = InetPortPoolExInformationObject;
    *(_OWORD *)(a5 + 16) = xmmword_1C0205640;
    *(_OWORD *)(a5 + 32) = xmmword_1C0205650;
    *(_OWORD *)(a5 + 48) = *(_OWORD *)&off_1C0205660;
    *(_OWORD *)(a5 + 64) = xmmword_1C0205670;
    *(_OWORD *)(a5 + 80) = unk_1C0205680;
    *(_QWORD *)(a5 + 96) = qword_1C0205690;
    *(_QWORD *)(a5 + 24) = a12;
    result = NsiGetAllParameters(0LL, *(_QWORD *)(a2 + 8), a6, 0LL, 0, v22, 44, 0LL, 0, 0LL, 0);
    if ( (int)result >= 0 )
    {
      result = ValidatePortPoolExRw(v22);
      if ( (_BYTE)result )
      {
        result = v22[0];
        if ( LOWORD(v22[0]) != 0xFFFF && HIWORD(v22[0]) != 0xFFFF )
          HIDWORD(Resource[1].ExclusiveWaiters) = v22[0];
      }
    }
  }
  if ( a7 )
  {
    *(_OWORD *)a7 = InetPortReservationInformationObject;
    *(_OWORD *)(a7 + 16) = xmmword_1C02055D0;
    *(_OWORD *)(a7 + 32) = xmmword_1C02055E0;
    *(_OWORD *)(a7 + 48) = *(_OWORD *)&off_1C02055F0;
    *(_OWORD *)(a7 + 64) = *(_OWORD *)&off_1C0205600;
    *(_OWORD *)(a7 + 80) = unk_1C0205610;
    *(_QWORD *)(a7 + 96) = qword_1C0205620;
    *(_QWORD *)(a7 + 24) = a12;
  }
  if ( a8 )
  {
    *(_OWORD *)a8 = InetPortReservationGrantingInformationObject;
    *(_OWORD *)(a8 + 16) = xmmword_1C0205560;
    *(_OWORD *)(a8 + 32) = xmmword_1C0205570;
    *(_OWORD *)(a8 + 48) = *(_OWORD *)&off_1C0205580;
    *(_OWORD *)(a8 + 64) = xmmword_1C0205590;
    *(_OWORD *)(a8 + 80) = unk_1C02055A0;
    *(_QWORD *)(a8 + 96) = qword_1C02055B0;
    *(_QWORD *)(a8 + 24) = a12;
    result = NsiAllocateAndGetTable(0LL, *(_QWORD *)(a2 + 8), a9);
    if ( (int)result >= 0 )
    {
      for ( i = 0; i < v18; ++i )
        AcquirePortReservationWithFlags(Resource, 0LL, (__int64)&v20, 2);
      result = NsiFreeTable(v19, 0LL, 0LL);
    }
  }
  if ( a10 )
  {
    *(_OWORD *)a10 = InetPortExclusionGrantingInformationObject;
    *(_OWORD *)(a10 + 16) = xmmword_1C02054F0;
    *(_OWORD *)(a10 + 32) = xmmword_1C0205500;
    *(_OWORD *)(a10 + 48) = unk_1C0205510;
    *(_OWORD *)(a10 + 64) = *(_OWORD *)&off_1C0205520;
    *(_OWORD *)(a10 + 80) = xmmword_1C0205530;
    *(_QWORD *)(a10 + 96) = qword_1C0205540;
    *(_QWORD *)(a10 + 24) = a12;
    result = NsiAllocateAndGetTable(0LL, *(_QWORD *)(a2 + 8), a11);
    if ( (int)result >= 0 )
    {
      for ( j = 0; j < v18; ++j )
        AcquirePortReservationWithFlags(Resource, 0LL, (__int64)&v21, 18);
      return NsiFreeTable(v19, v20, 0LL);
    }
  }
  return result;
}
