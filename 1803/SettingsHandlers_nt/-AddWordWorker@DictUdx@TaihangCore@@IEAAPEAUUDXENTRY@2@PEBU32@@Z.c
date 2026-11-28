/*
 * XREFs of ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z @ 0x180254484
 * Callers:
 *     ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x180254218 (-AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z @ 0x1802542E4 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z.c)
 *     ?Find@DictUdx@TaihangCore@@QEAAPEAUUDXENTRY@2@PEBGH0PEBF@Z @ 0x180254A14 (-Find@DictUdx@TaihangCore@@QEAAPEAUUDXENTRY@2@PEBGH0PEBF@Z.c)
 *     ?IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ @ 0x180254E00 (-IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ.c)
 *     TaihangCore::UdxWriteLog @ 0x180255D5C (TaihangCore--UdxWriteLog.c)
 */

struct TaihangCore::UDXENTRY *__fastcall TaihangCore::DictUdx::AddWordWorker(
        TaihangCore::DictUdx *this,
        const struct TaihangCore::UDXENTRY *a2)
{
  __int64 v2; // r15
  struct TaihangCore::UDXENTRY *result; // rax
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rax
  signed __int64 v8; // r10
  unsigned __int16 *v9; // rcx
  signed __int64 v10; // r11
  signed __int64 v11; // r9
  unsigned __int16 v12; // ax
  const WCHAR *v13; // r8
  struct TaihangCore::UDXENTRY *v14; // rbx
  unsigned __int8 v15; // al
  unsigned int v16; // edi
  __int64 v17; // r8
  __int64 v18; // rcx
  unsigned int *v19; // r8
  __int64 v20; // rdx
  unsigned int v21; // eax
  __int16 v22[4]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+38h] [rbp-48h]
  __int64 v24; // [rsp+40h] [rbp-40h]
  unsigned __int16 v25[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v26; // [rsp+50h] [rbp-30h]
  __int64 v27; // [rsp+58h] [rbp-28h]
  _QWORD v28[3]; // [rsp+60h] [rbp-20h] BYREF

  v2 = *((unsigned __int8 *)a2 + 10);
  result = 0LL;
  memset(v28, 0, sizeof(v28));
  *(_QWORD *)v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  *(_QWORD *)v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( (unsigned int)v2 <= 0xC )
  {
    v6 = (const unsigned __int16 *)(unsigned int)v2;
    if ( (_DWORD)v2 )
    {
      _mm_lfence();
      v7 = 2 * v2 + 12;
      v8 = (char *)v25 - v7 - (char *)a2;
      v9 = (unsigned __int16 *)((char *)a2 + v7);
      v10 = (char *)v22 - v7 - (char *)a2;
      v11 = (char *)v28 - v7 - (char *)a2;
      do
      {
        *(unsigned __int16 *)((char *)v9 + v8) = v9[-(unsigned int)v2];
        v12 = *v9;
        *(unsigned __int16 *)((char *)v9 + v10) = *v9;
        if ( v12 > 0x19Cu )
        {
          v13 = &PreviousValue;
        }
        else
        {
          _mm_lfence();
          v13 = (const WCHAR *)(&TaihangCore::c_rgStandardPinyins)[(__int16)v12];
        }
        *(unsigned __int16 *)((char *)v9++ + v11) = *v13;
        v6 = (const unsigned __int16 *)((char *)v6 - 1);
      }
      while ( v6 );
    }
    v14 = TaihangCore::DictUdx::Find(this, v6, v2, v25, v22);
    if ( v14 )
    {
      if ( *(_DWORD *)v14 < *(_DWORD *)a2 )
      {
        *(_DWORD *)v14 = *(_DWORD *)a2;
        *((_BYTE *)v14 + 9) = *((_BYTE *)a2 + 9);
        *((_BYTE *)v14 + 11) = *((_BYTE *)a2 + 11);
      }
      v15 = *((_BYTE *)a2 + 10);
      if ( *((_BYTE *)v14 + 10) >= v15 )
        v15 = *((_BYTE *)v14 + 10);
      *((_BYTE *)v14 + 10) = v15;
      *(_DWORD *)(*((_QWORD *)this + 1) + 8LL) = 0;
    }
    else
    {
      v16 = -1;
      if ( *((_QWORD *)this + 1) )
      {
        if ( TaihangCore::DictUdx::IsDataValid(this) )
        {
          v18 = *(unsigned int *)(v17 + 12);
          v19 = (unsigned int *)(v17 - 60 * v18 + 1209216);
          if ( (_DWORD)v18 )
          {
            v20 = (unsigned int)v18;
            do
            {
              v21 = v16;
              v16 = *v19;
              v19 += 15;
              if ( v16 > v21 )
                v16 = v21;
              --v20;
            }
            while ( v20 );
          }
        }
        else
        {
          TaihangCore::UdxWriteLog(L"UDX::GetMinTimestamp - data invalid");
        }
      }
      if ( *(_DWORD *)a2 > v16 || *(_DWORD *)(*((_QWORD *)this + 1) + 12LL) < 0x4E20u )
      {
        v14 = TaihangCore::DictUdx::AddWordWorker(this, (const unsigned __int16 *)v28, v2, v25, v22);
        if ( v14 )
        {
          *(_DWORD *)v14 = *(_DWORD *)a2;
          *((_BYTE *)v14 + 9) = *((_BYTE *)a2 + 9);
          *((_BYTE *)v14 + 11) = *((_BYTE *)a2 + 11);
        }
      }
    }
    return v14;
  }
  return result;
}
