/*
 * XREFs of sub_1800FA4CC @ 0x1800FA4CC
 * Callers:
 *     sub_1800F9DE0 @ 0x1800F9DE0 (sub_1800F9DE0.c)
 *     sub_18039CC64 @ 0x18039CC64 (sub_18039CC64.c)
 * Callees:
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800FA7F4 @ 0x1800FA7F4 (sub_1800FA7F4.c)
 *     sub_1800FB84C @ 0x1800FB84C (sub_1800FB84C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800FA4CC(_RTL_RUN_ONCE *Parameter)
{
  __int64 v2; // rcx
  int v3; // ebx
  PZZWSTR v4; // rsi
  __int64 v5; // rcx
  PZZWSTR i; // rbx
  __int64 v7; // rax
  PZZWSTR Buffer; // [rsp+30h] [rbp-28h] BYREF
  ULONG BufferLen; // [rsp+38h] [rbp-20h] BYREF

  if ( CM_Get_Device_Interface_List_Size_ExW(&BufferLen, (LPGUID)&InterfaceClassGuid, 0LL, 0, 0LL) || BufferLen <= 1 )
  {
    return 1;
  }
  else
  {
    v3 = sub_1800B1060(v2, 64, BufferLen, &Buffer);
    if ( v3 >= 0 )
    {
      v4 = Buffer;
      if ( CM_Get_Device_Interface_List_ExW((LPGUID)&InterfaceClassGuid, 0LL, Buffer, BufferLen, 0, 0LL) )
      {
        v3 = 1;
      }
      else
      {
        for ( i = v4; *i; i += v7 + 1 )
        {
          if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1124) )
            break;
          if ( Parameter )
            sub_1800B465C(Parameter);
          if ( (int)sub_1800FA7F4(i, &Buffer) >= 0 )
            sub_1800FB84C(Buffer);
          if ( Parameter )
            LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
          v7 = -1LL;
          do
            ++v7;
          while ( i[v7] );
        }
        v3 = 0;
      }
      LocalFree(v4);
    }
  }
  return (unsigned int)v3;
}
