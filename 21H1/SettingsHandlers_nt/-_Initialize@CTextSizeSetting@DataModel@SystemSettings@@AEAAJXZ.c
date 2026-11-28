/*
 * XREFs of ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005E460
 * Callers:
 *     ?GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18005E590 (-GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005E700 (-GetNamedValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?SetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18005EA90 (-SetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180014C80 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::_Initialize(
        SystemSettings::DataModel::CTextSizeSetting *this)
{
  unsigned int i; // edi
  __int64 v3; // r9
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r9
  unsigned __int128 v6; // rax
  unsigned __int64 v7; // rsi
  unsigned __int128 v8; // rax
  unsigned __int64 v9; // kr00_8
  int v10; // eax
  unsigned int *v11; // rdx
  void *v13; // [rsp+48h] [rbp+10h] BYREF

  for ( i = 100; i <= 0xC8; i += 10 )
  {
    v3 = *((_QWORD *)this + 28);
    v4 = *((_QWORD *)this + 30);
    if ( v3 != v4 )
      goto LABEL_18;
    v5 = v3 + 1;
    if ( v5 > 0xFFFFFFFE )
      continue;
    if ( v5 <= v4 )
      goto LABEL_18;
    v6 = v4 * (unsigned __int128)2uLL;
    if ( !is_mul_ok(v4, 2uLL) )
      continue;
    v7 = v4 + 4096;
    if ( v4 <= 0x1000 )
      v7 = 2 * v4;
    if ( v5 > v7 )
      v7 = v5;
    if ( v7 > 0xFFFFFFFE )
      v7 = 4294967294LL;
    v13 = (void *)(*((_QWORD *)&v6 + 1) & (unsigned __int64)v13);
    v9 = (unsigned int)(DWORD2(v6) + 4);
    v8 = v7 * (unsigned __int128)(unsigned int)(DWORD2(v6) + 4);
    if ( is_mul_ok(v7, v9) )
    {
      v10 = CTCoAllocPolicy::Realloc((IMalloc *)&v13, *((__int64 *)&v8 + 1), *((void **)this + 27), v8, &v13);
      if ( v10 < 0 )
        continue;
      *((_QWORD *)this + 27) = v13;
      *((_QWORD *)this + 30) = v7;
    }
    else
    {
      v10 = -2147024362;
    }
    if ( v10 >= 0 )
    {
LABEL_18:
      v11 = (unsigned int *)(*((_QWORD *)this + 27) + 4 * (*((_QWORD *)this + 28))++);
      if ( v11 )
        *v11 = i;
    }
  }
  return 0LL;
}
