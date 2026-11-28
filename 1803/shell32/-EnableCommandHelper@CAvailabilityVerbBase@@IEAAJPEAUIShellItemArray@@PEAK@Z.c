/*
 * XREFs of ?EnableCommandHelper@CAvailabilityVerbBase@@IEAAJPEAUIShellItemArray@@PEAK@Z @ 0x18035AA3C
 * Callers:
 *     ?v_EnableCommand@CAvailabilityVerbBase@@MEAAXPEAUIShellItemArray@@_NPEAK@Z @ 0x18035CD10 (-v_EnableCommand@CAvailabilityVerbBase@@MEAAXPEAUIShellItemArray@@_NPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?EvaluateVerbStateForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSelectionCharacteristics@@@Z @ 0x18035AB10 (-EvaluateVerbStateForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSel.c)
 *     ?FillStorageProviderInfoForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x18035B480 (-FillStorageProviderInfoForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAW4STORA.c)
 */

__int64 __fastcall CAvailabilityVerbBase::EnableCommandHelper(
        CAvailabilityVerbBase *this,
        struct IShellItemArray *a2,
        unsigned int *a3)
{
  unsigned int v4; // ebx
  int v7; // esi
  __int64 v8; // rdx
  __int16 v10; // [rsp+20h] [rbp-38h] BYREF
  char v11; // [rsp+22h] [rbp-36h]
  int v12; // [rsp+24h] [rbp-34h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = 0;
  v12 = 0;
  v7 = CAvailabilityVerbBase::FillStorageProviderInfoForSelection(this, a2, (enum STORAGE_PROVIDER_INFO_FLAGS *)&v12);
  if ( v7 < 0 )
  {
    v8 = 343LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( (v12 & 0x20) != 0 )
  {
    v10 = 0;
    v11 = 1;
    v7 = CAvailabilityVerbBase::EvaluateVerbStateForSelection(
           this,
           a2,
           (struct CloudFileSelectionCharacteristics *)&v10);
    if ( v7 < 0 )
    {
      v8 = 352LL;
      goto LABEL_3;
    }
    if ( (_BYTE)v10 )
    {
      if ( *((_BYTE *)this + 152) )
      {
        *a3 = 4;
        if ( v11 )
          *a3 = 12;
      }
      else
      {
        LOBYTE(v4) = HIBYTE(v10) == 0;
        *a3 = v4;
      }
    }
    if ( (v12 & 0x40) != 0 )
      *a3 |= 2u;
  }
  return 0LL;
}
