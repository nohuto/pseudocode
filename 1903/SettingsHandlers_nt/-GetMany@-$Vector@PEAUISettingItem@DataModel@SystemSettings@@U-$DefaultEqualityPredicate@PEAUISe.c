/*
 * XREFs of ?GetMany@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z @ 0x1800BC970
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D85C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x18008E368 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800AEB48 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIInspectable@@@detail@1@V231@@Z @ 0x1800B23D4 (--$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$GitStorageType@UIInspectab.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAJPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800C6008 (-Localize@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@X.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800C70BC (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x1800C74FC (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        unsigned int *a5)
{
  _QWORD *v5; // r14
  unsigned int v8; // esi
  unsigned int v9; // r15d
  unsigned __int64 v10; // rbx
  char *v11; // r13
  size_t v12; // rax
  char *v13; // rax
  int v14; // edi
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // r14d
  _QWORD *v19; // rbx
  __int64 v20; // rcx
  unsigned int v21; // r12d
  char *v22; // rbx
  unsigned int v23; // ecx
  __int64 v24; // rbx
  __int64 *v25; // rbp
  char *v26; // rbx
  __int64 v27; // rsi
  __int64 v28; // rcx
  _QWORD v30[2]; // [rsp+20h] [rbp-68h] BYREF
  __m128i v31[5]; // [rsp+30h] [rbp-58h] BYREF
  int v32; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v33; // [rsp+98h] [rbp+10h]
  unsigned int v34; // [rsp+A0h] [rbp+18h]
  _QWORD *v35; // [rsp+A8h] [rbp+20h]

  v35 = a4;
  v33 = a2;
  v30[1] = -2LL;
  v5 = a4;
  v8 = 0;
  v9 = 0;
  v34 = 0;
  v32 = 0;
  v10 = a3;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v11 = 0LL;
  XWinRT::SerializingLockPolicy::Read(v30, a1 + 120, &v32);
  if ( !*(_DWORD *)(a1 + 96) )
    goto LABEL_11;
  v12 = 16 * v10;
  if ( !is_mul_ok(v10, 0x10uLL) )
    v12 = -1LL;
  v13 = (char *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v13;
  v31[0].m128i_i64[0] = (__int64)v13;
  if ( v13 )
    `vector constructor iterator'(
      v13,
      16LL,
      v10,
      (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::GitStorageType<SystemSettings::DataModel::ISettingItem>);
  else
    v11 = 0LL;
  if ( v11 )
  {
LABEL_11:
    v14 = v32;
  }
  else
  {
    v14 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v14 >= 0 )
  {
    v15 = *(_DWORD *)(a1 + 88);
    v34 = v15;
    v16 = v33;
    if ( v33 > v15 )
    {
      v14 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v15 = v34;
      v16 = v33;
    }
    if ( v14 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 96) )
      {
        if ( a3 )
        {
          do
          {
            v17 = v9 + v16;
            if ( v17 >= v15 )
              break;
            v31[0] = *(__m128i *)(*(_QWORD *)(a1 + 104) + 16LL * v17);
            v14 = XWinRT::InterfaceLifetimeTraits::Construct<IInspectable>((__int64)&v11[16 * v9], v31);
            if ( v14 < 0 )
              break;
            ++v9;
            v15 = v34;
            v16 = v33;
          }
          while ( v9 < a3 );
        }
      }
      else if ( a3 )
      {
        v18 = v16;
        v19 = v35;
        do
        {
          if ( v18 >= v15 )
            break;
          v31[0] = *(__m128i *)(*(_QWORD *)(a1 + 104) + 16LL * v18);
          v14 = 0;
          v20 = v31[0].m128i_i64[0];
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v31[0], 8)) )
          {
            v14 = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Localize(
                    v31[0].m128i_i64[0],
                    v19);
          }
          else
          {
            *v19 = v31[0].m128i_i64[0];
            if ( v20 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
          }
          if ( v14 < 0 )
            break;
          ++v8;
          ++v18;
          ++v19;
          v15 = v34;
        }
        while ( v8 < a3 );
        v5 = v35;
      }
    }
  }
  if ( v30[0] )
  {
    if ( *(_DWORD *)v30[0] == 1 )
      --*(_DWORD *)(v30[0] + 8LL);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v30[0] + 8LL));
  }
  if ( v14 < 0 )
  {
LABEL_49:
    if ( v8 )
    {
      v24 = v8;
      v25 = v35;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(v25++);
        --v24;
      }
      while ( v24 );
    }
    if ( v8 < v9 )
    {
      v26 = &v11[16 * v8];
      v27 = v9 - v8;
      do
      {
        v28 = *(_QWORD *)v26;
        if ( v26[8] )
        {
          XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v28);
        }
        else if ( v28 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        }
        v26[8] = 0;
        *(_QWORD *)v26 = 0LL;
        v26 += 16;
        --v27;
      }
      while ( v27 );
    }
  }
  else
  {
    if ( v9 )
    {
      v21 = 0;
      if ( a3 )
      {
        v22 = v11;
        v23 = v34;
        while ( v21 + v33 < v23 )
        {
          *v5 = 0LL;
          v14 = 0;
          if ( v22[8] )
          {
            v14 = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Localize(
                    *(_QWORD *)v22,
                    v5);
            if ( v14 >= 0 )
            {
              XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(*(_QWORD *)v22);
              v22[8] = 0;
              *(_QWORD *)v22 = 0LL;
            }
            v23 = v34;
          }
          else
          {
            *v5 = *(_QWORD *)v22;
            *(_QWORD *)v22 = 0LL;
          }
          if ( v14 < 0 )
            goto LABEL_49;
          ++v8;
          ++v21;
          ++v5;
          v22 += 16;
          if ( v21 >= a3 )
            break;
        }
      }
    }
    *a5 = v8;
  }
  operator delete[](v11);
  return (unsigned int)v14;
}
