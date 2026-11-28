/*
 * XREFs of ?Lookup@?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800494C0
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x180048AC0 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1800B8E1D (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ @ 0x18021B80C (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspectable@@@Z @ 0x180273EB0 (-Localize@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspe.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Lookup(
        __int64 a1,
        HSTRING a2,
        _QWORD *a3)
{
  int v6; // edi
  void *v7; // rsi
  _DWORD *v8; // rbx
  bool v9; // zf
  RTL_SRWLOCK *v10; // r14
  PCWSTR StringRawBuffer; // rax
  unsigned int v12; // r13d
  PCWSTR v13; // r8
  unsigned __int64 i; // rcx
  __int64 v15; // rdi
  __int64 v16; // rdi
  HSTRING v17; // r15
  PCWSTR v18; // rax
  char v19; // r15
  int v21; // eax
  UINT32 v22; // [rsp+20h] [rbp-30h] BYREF
  int v23; // [rsp+24h] [rbp-2Ch]
  void *Buf1[2]; // [rsp+30h] [rbp-20h]
  _DWORD *v25; // [rsp+40h] [rbp-10h]
  UINT32 length; // [rsp+90h] [rbp+40h] BYREF
  HSTRING string; // [rsp+98h] [rbp+48h]
  UINT32 v28; // [rsp+A8h] [rbp+58h] BYREF

  string = a2;
  if ( *(_BYTE *)(a1 + 184) )
  {
    v6 = 0;
  }
  else
  {
    v6 = -2147418113;
    RoOriginateError(2147549183LL, 0LL);
  }
  v7 = 0LL;
  LOBYTE(v23) = 0;
  if ( v6 < 0 )
    goto LABEL_29;
  v8 = (_DWORD *)(a1 + 160);
  v9 = *(_DWORD *)(a1 + 160) == 1;
  v10 = (RTL_SRWLOCK *)(a1 + 168);
  v25 = (_DWORD *)(a1 + 160);
  if ( v9 )
  {
    if ( SLODWORD(v10->Ptr) >= 0 )
      ++LODWORD(v10->Ptr);
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)(a1 + 168));
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, &length);
  v12 = -2128831035;
  v13 = StringRawBuffer;
  for ( i = 0LL; i < 2 * (unsigned __int64)length; v12 = 16777619 * (v12 ^ v21) )
    v21 = *((unsigned __int8 *)v13 + i++);
  v15 = *(_QWORD *)(a1 + 80);
  if ( !v15 )
    goto LABEL_28;
  v16 = *(_QWORD *)(v15 + 8LL * (v12 % *(_DWORD *)(a1 + 96)));
  if ( v16 )
  {
    v17 = string;
    while ( 1 )
    {
      if ( *(_DWORD *)(v16 + 32) == v12 )
      {
        Buf1[0] = (void *)WindowsGetStringRawBuffer(*(HSTRING *)v16, &v22);
        v18 = WindowsGetStringRawBuffer(v17, &v28);
        if ( v22 == v28 && !memcmp_0(Buf1[0], v18, 2LL * v28) )
          break;
      }
      v16 = *(_QWORD *)(v16 + 24);
      if ( !v16 )
        goto LABEL_30;
    }
  }
  else
  {
LABEL_30:
    v16 = 0LL;
  }
  if ( v16 )
  {
    *(_OWORD *)Buf1 = *(_OWORD *)(v16 + 8);
    v7 = Buf1[0];
    v19 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)Buf1, 8));
    if ( v19 )
    {
      _InterlockedIncrement((volatile signed __int32 *)Buf1[0]);
      v8 = v25;
    }
    else if ( Buf1[0] )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)Buf1[0] + 8LL))(Buf1[0]);
    }
    v6 = 0;
  }
  else
  {
LABEL_28:
    v19 = v23;
    v6 = -2147483637;
  }
  if ( v8 )
  {
    if ( *v8 == 1 )
      --LODWORD(v10->Ptr);
    else
      ReleaseSRWLockShared(v10);
  }
  if ( v6 < 0 )
    goto LABEL_29;
  *a3 = 0LL;
  v6 = 0;
  if ( v19 )
  {
    v6 = XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Localize(v7, a3);
    if ( v6 >= 0 )
      XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v7);
  }
  else
  {
    *a3 = v7;
  }
  if ( v6 < 0 )
LABEL_29:
    *a3 = 0LL;
  return (unsigned int)v6;
}
