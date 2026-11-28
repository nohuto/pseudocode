/*
 * XREFs of ??_G?$DynamicConfig@E@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B8770
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1?$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B817C (--1-$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::`scalar deleting destructor'(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::~DynamicConfig<unsigned char>(a1, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(a1);
  return a1;
}
