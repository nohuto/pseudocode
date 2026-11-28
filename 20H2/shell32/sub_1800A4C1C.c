/*
 * XREFs of sub_1800A4C1C @ 0x1800A4C1C
 * Callers:
 *     sub_180050940 @ 0x180050940 (sub_180050940.c)
 *     sub_1800A4B90 @ 0x1800A4B90 (sub_1800A4B90.c)
 * Callees:
 *     sub_1800170CC @ 0x1800170CC (sub_1800170CC.c)
 *     sub_180048F7C @ 0x180048F7C (sub_180048F7C.c)
 *     sub_1800AAC24 @ 0x1800AAC24 (sub_1800AAC24.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A4C1C(__int64 a1, _WORD *a2, __int64 a3)
{
  __int64 v5; // rcx
  unsigned int v6; // r15d
  _QWORD *v7; // r12
  _QWORD *v8; // rbx
  _WORD *v9; // r14
  _WORD *v10; // rbp
  int v11; // eax
  __int64 v12; // rsi
  int v13; // edi
  __int64 v14; // rdi
  _WORD *v15; // rcx
  int v16; // r10d
  unsigned int v17; // edx
  _WORD *v18; // r8
  int v19; // r9d
  int v20; // ecx
  __int64 v21; // rdx
  int v22; // eax
  __int64 v25; // [rsp+30h] [rbp-58h] BYREF
  __int64 v26; // [rsp+38h] [rbp-50h] BYREF

  v5 = *(_QWORD *)(a1 + 56);
  v6 = 0;
  if ( v5 )
  {
    v6 = sub_180048F7C(v5, a2, a3);
    if ( (v6 & 0x80000000) == 0 )
    {
      v7 = (_QWORD *)(a1 + 80);
      v8 = 0LL;
      while ( 1 )
      {
        if ( v8 )
        {
          v8 = (_QWORD *)*v8;
        }
        else
        {
          if ( !v7 )
            return v6;
          v8 = (_QWORD *)*v7;
        }
        if ( !v8 )
          return v6;
        v9 = (_WORD *)v8[12];
        v10 = *(_WORD **)(a3 + 8);
        v26 = 0LL;
        v11 = STORAGE_SHGetDesktopFolderWorker(&v26);
        v12 = v26;
        v13 = v11;
        if ( v11 >= 0 )
        {
          v14 = 0x10000000LL;
          if ( v10 == v9 )
            goto LABEL_28;
          v15 = v10;
          v16 = 0;
          v17 = 0;
          if ( v10 )
          {
            v17 = 2;
            do
            {
              if ( !*v15 )
                break;
              ++v16;
              v17 += (unsigned __int16)*v15;
              v15 = (_WORD *)((char *)v15 + (unsigned __int16)*v15);
            }
            while ( v15 );
          }
          v18 = v9;
          v19 = 0;
          v20 = 0;
          if ( v9 )
          {
            v20 = 2;
            do
            {
              if ( !*v18 )
                break;
              ++v19;
              v20 += (unsigned __int16)*v18;
              v18 = (_WORD *)((char *)v18 + (unsigned __int16)*v18);
            }
            while ( v18 );
          }
          if ( v16 == v19 && v17 == v20 && !memcmp(v10, v9, v17) )
          {
LABEL_28:
            v13 = 0;
          }
          else
          {
            if ( (**(int (__fastcall ***)(__int64, const IID *, __int64 *))v12)(v12, &stru_1805F4748, &v25) < 0 )
              v14 = 0LL;
            else
              (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v25 + 16LL))(v25, v21, 0LL);
            v22 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, _WORD *))(*(_QWORD *)v12 + 56LL))(
                    v12,
                    v14,
                    v10,
                    v9);
            v12 = v26;
            v13 = v22;
          }
        }
        if ( v12 )
        {
          v26 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        if ( !v13 )
        {
          if ( (unsigned int)sub_1800AAC24(v10, v9, 0xFFFFFFFFLL) )
            sub_1800170CC((__int64)(v8 + 1), *(_QWORD *)(a3 + 8));
        }
      }
    }
  }
  return v6;
}
