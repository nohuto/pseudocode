/*
 * XREFs of ?GetMany@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z @ 0x1800A3890
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D19C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180094E88 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIInspectable@@@detail@1@V231@@Z @ 0x180098888 (--$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$GitStorageType@UIInspectab.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x180098B04 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAJPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800AD0A4 (-Localize@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@X.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800AE0BC (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x1800AE5CC (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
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
  RTL_SRWLOCK *v21; // rcx
  unsigned int v22; // r12d
  char *v23; // rbx
  unsigned int v24; // ecx
  __int64 v25; // rbx
  __int64 *v26; // rbp
  char *v27; // rbx
  __int64 v28; // rsi
  __int64 v29; // rcx
  _QWORD v31[2]; // [rsp+20h] [rbp-68h] BYREF
  __m128i v32[5]; // [rsp+30h] [rbp-58h] BYREF
  int v33; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v34; // [rsp+98h] [rbp+10h]
  unsigned int v35; // [rsp+A0h] [rbp+18h]
  _QWORD *v36; // [rsp+A8h] [rbp+20h]

  v36 = a4;
  v34 = a2;
  v31[1] = -2LL;
  v5 = a4;
  v8 = 0;
  v9 = 0;
  v35 = 0;
  v33 = 0;
  v10 = a3;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v11 = 0LL;
  XWinRT::SerializingLockPolicy::Read(v31, a1 + 120, &v33);
  if ( !*(_DWORD *)(a1 + 96) )
    goto LABEL_11;
  v12 = 16 * v10;
  if ( !is_mul_ok(v10, 0x10uLL) )
    v12 = -1LL;
  v13 = (char *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v13;
  v32[0].m128i_i64[0] = (__int64)v13;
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
    v14 = v33;
  }
  else
  {
    v14 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v14 >= 0 )
  {
    v15 = *(_DWORD *)(a1 + 88);
    v35 = v15;
    v16 = v34;
    if ( v34 > v15 )
    {
      v14 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v15 = v35;
      v16 = v34;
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
            v32[0] = *(__m128i *)(*(_QWORD *)(a1 + 104) + 16LL * v17);
            v14 = XWinRT::InterfaceLifetimeTraits::Construct<IInspectable>((__int64)&v11[16 * v9], v32);
            if ( v14 < 0 )
              break;
            ++v9;
            v15 = v35;
            v16 = v34;
          }
          while ( v9 < a3 );
        }
      }
      else if ( a3 )
      {
        v18 = v16;
        v19 = v36;
        do
        {
          if ( v18 >= v15 )
            break;
          v32[0] = *(__m128i *)(*(_QWORD *)(a1 + 104) + 16LL * v18);
          v14 = 0;
          v20 = v32[0].m128i_i64[0];
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v32[0], 8)) )
          {
            v14 = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Localize(
                    v32[0].m128i_i64[0],
                    v19);
          }
          else
          {
            *v19 = v32[0].m128i_i64[0];
            if ( v20 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
          }
          if ( v14 < 0 )
            break;
          ++v8;
          ++v18;
          ++v19;
          v15 = v35;
        }
        while ( v8 < a3 );
        v5 = v36;
      }
    }
  }
  if ( v31[0] )
  {
    v21 = (RTL_SRWLOCK *)(v31[0] + 8LL);
    if ( *(_DWORD *)v31[0] == 1 )
      --LODWORD(v21->Ptr);
    else
      ReleaseSRWLockShared(v21);
  }
  if ( v14 < 0 )
  {
LABEL_49:
    if ( v8 )
    {
      v25 = v8;
      v26 = v36;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(v26++);
        --v25;
      }
      while ( v25 );
    }
    if ( v8 < v9 )
    {
      v27 = &v11[16 * v8];
      v28 = v9 - v8;
      do
      {
        v29 = *(_QWORD *)v27;
        if ( v27[8] )
        {
          XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v29);
        }
        else if ( v29 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
        v27[8] = 0;
        *(_QWORD *)v27 = 0LL;
        v27 += 16;
        --v28;
      }
      while ( v28 );
    }
  }
  else
  {
    if ( v9 )
    {
      v22 = 0;
      if ( a3 )
      {
        v23 = v11;
        v24 = v35;
        while ( v22 + v34 < v24 )
        {
          *v5 = 0LL;
          v14 = 0;
          if ( v23[8] )
          {
            v14 = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Localize(
                    *(_QWORD *)v23,
                    v5);
            if ( v14 >= 0 )
            {
              XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(*(_QWORD *)v23);
              v23[8] = 0;
              *(_QWORD *)v23 = 0LL;
            }
            v24 = v35;
          }
          else
          {
            *v5 = *(_QWORD *)v23;
            *(_QWORD *)v23 = 0LL;
          }
          if ( v14 < 0 )
            goto LABEL_49;
          ++v8;
          ++v22;
          ++v5;
          v23 += 16;
          if ( v22 >= a3 )
            break;
        }
      }
    }
    *a5 = v8;
  }
  operator delete[](v11);
  return (unsigned int)v14;
}
