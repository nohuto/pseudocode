/*
 * XREFs of ?GetConnectedAccessPointName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x18010E8A8
 * Callers:
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18010804C (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800D858C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall GetConnectedAccessPointName(const struct _GUID *a1, unsigned __int16 **a2)
{
  int v4; // eax
  signed int v5; // ebx
  int Interface; // eax
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  const unsigned __int16 *v9; // r8
  unsigned __int64 v10; // r9
  signed int v11; // eax
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF
  int v14; // [rsp+88h] [rbp+38h] BYREF
  int v15; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int64 v16; // [rsp+98h] [rbp+48h]

  *a2 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v15 = 0;
  v4 = WwanOpenHandle(1LL, 0LL, &v14, &v13);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    v16 = 0LL;
    Interface = WwanQueryInterface(v13, a1, 3LL);
    v5 = Interface;
    if ( Interface > 0 )
      v5 = (unsigned __int16)Interface | 0x80070000;
    v8 = v16;
    if ( v5 >= 0 )
    {
      if ( v16 )
      {
        if ( *(_DWORD *)v16 && *(_DWORD *)(v16 + 220) )
        {
          *(_WORD *)(v16 + 432) = 0;
          v9 = (const unsigned __int16 *)(v8 + 232);
          v10 = -1LL;
          do
            ++v10;
          while ( v9[v10] );
          v11 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v9, v10, (__int64)&v15, a2);
          v8 = v16;
          v5 = v11;
        }
      }
      else
      {
        v5 = -2147483638;
      }
    }
    WwanFreeMemory(v8);
  }
  if ( v13 )
    WwanCloseHandle(v13, 0LL);
  return (unsigned int)v5;
}
