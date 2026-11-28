/*
 * XREFs of sub_180561ACC @ 0x180561ACC
 * Callers:
 *     sub_180561A24 @ 0x180561A24 (sub_180561A24.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1805613E8 @ 0x1805613E8 (sub_1805613E8.c)
 *     sub_180561538 @ 0x180561538 (sub_180561538.c)
 *     sub_1805615EC @ 0x1805615EC (sub_1805615EC.c)
 *     sub_18056165C @ 0x18056165C (sub_18056165C.c)
 *     sub_1805617BC @ 0x1805617BC (sub_1805617BC.c)
 *     sub_180561E00 @ 0x180561E00 (sub_180561E00.c)
 *     sub_180562340 @ 0x180562340 (sub_180562340.c)
 *     sub_18056243C @ 0x18056243C (sub_18056243C.c)
 */

__int64 __fastcall sub_180561ACC(unsigned int a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 DeviceInfoList; // rax
  __int64 v6; // rdi
  unsigned int LastError; // ebx
  __int64 v8; // rdx
  unsigned int v9; // eax
  __int64 v10; // rdx
  char v11; // al
  _WORD v13[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v14; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h] BYREF
  _OWORD v16[3]; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v17[3]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v18[12]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v19[48]; // [rsp+D8h] [rbp-30h] BYREF

  v4 = 0LL;
  v15 = 0LL;
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v6 = DeviceInfoList;
  if ( DeviceInfoList == -1 )
  {
    LastError = GetLastError();
    goto LABEL_19;
  }
  LastError = sub_1805613E8(DeviceInfoList, (__int64)&unk_1806376E8);
  if ( !LastError )
  {
    LastError = sub_1805613E8(v6, (__int64)&unk_1806513B0);
    if ( !LastError )
    {
      LastError = sub_180561E00(v6, a1, v19);
      if ( !LastError )
      {
        LastError = sub_180561538(v6, (__int64)v19, v18);
        if ( !LastError )
        {
          LastError = sub_180561538(v6, (__int64)v18, v16);
          if ( !LastError )
          {
            LastError = sub_1805617BC(v6, (__int64)v16, (char *)v13);
            if ( !LastError )
            {
              if ( LOBYTE(v13[0]) )
              {
                LastError = sub_1805615EC(v6, (__int64)v18, v13);
                if ( LastError )
                  goto LABEL_19;
                v17[0] = v16[0];
                v17[1] = v16[1];
                v17[2] = v16[2];
              }
              else
              {
                LastError = sub_1805615EC(v6, (__int64)v16, v13);
                if ( LastError )
                  goto LABEL_19;
                LastError = sub_180561538(v6, (__int64)v16, v17);
                if ( LastError )
                  goto LABEL_19;
              }
              v9 = sub_18056165C(v6, v8, (__int64)v17, &v15);
              v4 = v15;
              LastError = v9;
              if ( !v9 )
              {
                LastError = sub_180562340(v15, v13[0], &v14);
                if ( !LastError )
                {
                  v10 = v13[0];
                  *(_DWORD *)(a2 + 4) = v14;
                  LastError = sub_18056243C(v4, v10, &v14);
                  if ( !LastError )
                  {
                    v11 = v14;
                    *(_BYTE *)a2 = (v14 & 2) != 0;
                    if ( (v11 & 1) != 0 )
                      *(_DWORD *)(a2 + 4) = 3;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_19:
  o_free(v4);
  if ( v6 != -1 )
    DevObjDestroyDeviceInfoList(v6);
  return LastError;
}
