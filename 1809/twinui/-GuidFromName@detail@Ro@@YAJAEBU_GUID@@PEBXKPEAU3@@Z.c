/*
 * XREFs of ?GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z @ 0x180378DF4
 * Callers:
 *     ?_GetMutexName@@YAJPEAG_KPEBG2@Z @ 0x18037C724 (-_GetMutexName@@YAJPEAG_KPEBG2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GSha1@detail@Ro@@QEAAPEAXI@Z @ 0x1803787A8 (--_GSha1@detail@Ro@@QEAAPEAXI@Z.c)
 *     ?Initialize@Sha1@detail@Ro@@QEAAJXZ @ 0x1803791EC (-Initialize@Sha1@detail@Ro@@QEAAJXZ.c)
 */

__int64 __fastcall Ro::detail::GuidFromName(__m128i *this, UCHAR *a2, const void *a3, __int64 a4)
{
  ULONG v7; // ebp
  BCRYPT_HASH_HANDLE *v8; // rdi
  Ro::detail::Sha1 *v9; // rax
  Ro::detail::Sha1 *v10; // rbx
  int v11; // esi
  unsigned int v12; // ecx
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax
  NTSTATUS v15; // eax
  __m128i pbInput; // [rsp+20h] [rbp-68h] BYREF

  v7 = (unsigned int)a3;
  v8 = 0LL;
  v9 = (Ro::detail::Sha1 *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    *(_QWORD *)v9 = 0LL;
    *((_QWORD *)v9 + 1) = 0LL;
    *((_QWORD *)v9 + 2) = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = Ro::detail::Sha1::Initialize(v10);
    if ( v11 >= 0 )
    {
      v8 = (BCRYPT_HASH_HANDLE *)v10;
      v11 = 0;
    }
    else
    {
      Ro::detail::Sha1::`scalar deleting destructor'(v10);
    }
    if ( v11 >= 0 )
    {
      v12 = _mm_cvtsi128_si32(*this);
      pbInput = *this;
      pbInput.m128i_i16[2] = __ROL2__(pbInput.m128i_i16[2], 8);
      pbInput.m128i_i16[3] = __ROL2__(pbInput.m128i_i16[3], 8);
      pbInput.m128i_i32[0] = (((v12 << 16) | v12 & 0xFF00) << 8) | ((HIWORD(v12) | v12 & 0xFF0000) >> 8);
      v13 = BCryptHashData(v8[2], (PUCHAR)&pbInput, 0x10u, 0);
      v11 = v13 | 0x10000000;
      if ( v13 >= 0 )
        v11 = 0;
      if ( v11 >= 0 )
        v11 = 0;
      if ( v11 >= 0 )
      {
        v14 = BCryptHashData(v8[2], a2, v7, 0);
        v11 = v14 | 0x10000000;
        if ( v14 >= 0 )
          v11 = 0;
        if ( v11 >= 0 )
          v11 = 0;
        if ( v11 >= 0 )
        {
          v15 = BCryptFinishHash(v8[2], (PUCHAR)&pbInput, 0x14u, 0);
          v11 = v15 | 0x10000000;
          if ( v15 >= 0 )
            v11 = 0;
          if ( v11 >= 0 )
            v11 = 0;
          if ( v11 >= 0 )
          {
            if ( memcpy_s((void *const)a4, 0x10uLL, &pbInput, 0x10uLL) )
            {
              v11 = -2147418113;
            }
            else
            {
              *(_DWORD *)a4 = _byteswap_ulong(*(_DWORD *)a4);
              v11 = 0;
              *(_WORD *)(a4 + 4) = __ROL2__(*(_WORD *)(a4 + 4), 8);
              *(_WORD *)(a4 + 6) = __ROL2__(*(_WORD *)(a4 + 6), 8) & 0xFFF | 0x5000;
              *(_BYTE *)(a4 + 8) &= 0x3Fu;
              *(_BYTE *)(a4 + 8) |= 0x80u;
            }
          }
        }
      }
    }
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v8 )
    Ro::detail::Sha1::`scalar deleting destructor'((Ro::detail::Sha1 *)v8);
  return (unsigned int)v11;
}
