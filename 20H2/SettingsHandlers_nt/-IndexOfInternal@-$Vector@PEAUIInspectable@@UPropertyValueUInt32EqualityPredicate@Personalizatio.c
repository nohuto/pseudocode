/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIInspectable@@@detail@XWinRT@@IPEAUIInspectable@@PEAIPEAE@Z @ 0x1801161E0
 * Callers:
 *     ?IndexOf@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x180115C40 (-IndexOf@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@System.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$AbiReference@PEAUIInspectable@@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIInspectable@@@12@PEAJ@Z @ 0x180041FC0 (--0-$AbiReference@PEAUIInspectable@@V-$GitStorageType@UIInspectable@@@detail@XWinRT@@U-$DefaultL.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::IndexOfInternal(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, __int64 *),
        unsigned int *a5,
        _BYTE *a6)
{
  int v9; // ebx
  unsigned int v10; // esi
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rdi
  bool v12; // r14
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v22; // [rsp+20h] [rbp-30h] BYREF
  __int64 v23; // [rsp+28h] [rbp-28h] BYREF
  __int64 v24; // [rsp+30h] [rbp-20h] BYREF
  __int64 v25[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v27; // [rsp+90h] [rbp+40h] BYREF
  int v28; // [rsp+A0h] [rbp+50h] BYREF

  v27 = a1;
  v25[1] = -2LL;
  v9 = 0;
  v28 = 0;
  v10 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      if ( v9 < 0 )
        return (unsigned int)v9;
      XWinRT::detail::AbiReference<IInspectable *,XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::AbiReference<IInspectable *,XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>(
        v25,
        (__m128i *)(a2 + 16LL * v10),
        &v28);
      v9 = v28;
      if ( v28 >= 0 )
        break;
LABEL_9:
      if ( v25[0] )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25[0] + 16LL))(v25[0]);
        v25[0] = 0LL;
      }
      if ( ++v10 >= a3 )
        return (unsigned int)v9;
    }
    v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v25[0];
    v12 = 0;
    if ( a4 == (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v25[0] )
    {
      v12 = 1;
    }
    else if ( a4 && v25[0] )
    {
      v24 = 0LL;
      v23 = 0LL;
      v13 = (**a4)(a4, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &v24);
      v9 = v13;
      if ( v13 >= 0 )
      {
        v16 = v23;
        if ( v23 )
        {
          v23 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        v17 = (**v11)(v11, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &v23);
        v9 = v17;
        if ( v17 >= 0 )
        {
          v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 96LL))(v24, &v22);
          v9 = v17;
          if ( v17 >= 0 )
          {
            v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 96LL))(v23, &v27);
            v9 = v17;
            if ( v17 >= 0 )
            {
              v12 = v22 == (_DWORD)v27;
              v19 = v23;
              if ( v23 )
              {
                v23 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
              }
              v20 = v24;
              if ( v24 )
              {
                v24 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
              }
              goto LABEL_6;
            }
            v18 = 38LL;
          }
          else
          {
            v18 = 37LL;
          }
        }
        else
        {
          v18 = 33LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\PropertyValueUInt32EqualityPredicate.h",
          (const char *)(unsigned int)v17);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x20,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\PropertyValueUInt32EqualityPredicate.h",
          (const char *)(unsigned int)v13);
      }
      v14 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      v15 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
LABEL_7:
      v28 = v9;
      if ( v9 >= 0 && v12 )
      {
        *a6 = 1;
        *a5 = v10;
        if ( v25[0] )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25[0] + 16LL))(v25[0]);
        return (unsigned int)v9;
      }
      goto LABEL_9;
    }
LABEL_6:
    v9 = 0;
    goto LABEL_7;
  }
  return (unsigned int)v9;
}
