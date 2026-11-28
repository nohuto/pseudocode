/*
 * XREFs of ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001B2A0
 * Callers:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001AF50 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019A30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18001E298 (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x18001E2D0 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     RegQueryValueExW @ 0x180028B60 (RegQueryValueExW.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180044F14 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall AppXMiniRepository::ReadPackageCapabilities(
        AppXMiniRepository *this,
        struct Common::RegistryKey *a2,
        int a3,
        int *a4,
        struct _SID_AND_ATTRIBUTES **a5,
        unsigned int *a6)
{
  BYTE *v7; // r12
  DWORD v9; // esi
  int UInt32Value; // eax
  signed int v12; // edi
  unsigned int v13; // eax
  unsigned int v14; // ebx
  unsigned __int64 v15; // r14
  HKEY v16; // rcx
  LSTATUS Value; // eax
  bool v18; // zf
  __int64 v19; // r15
  ReservedForLocalUse *v20; // rdi
  void *v21; // rbx
  unsigned int v22; // ecx
  BYTE *v23; // r13
  BYTE *v24; // r14
  unsigned int v25; // r12d
  char *v26; // rsi
  char *v27; // rax
  unsigned int v28; // edi
  size_t v29; // r8
  ULONG v30; // eax
  __int64 v31; // r15
  BYTE *v32; // r14
  struct _SID_AND_ATTRIBUTES *v33; // rdx
  __int64 v34; // rcx
  int *v35; // rax
  int v37; // eax
  int v38; // eax
  int v39; // ecx
  unsigned int *v40; // rdx
  int lpData; // [rsp+20h] [rbp-A9h]
  int lpDataa; // [rsp+20h] [rbp-A9h]
  unsigned int v43; // [rsp+30h] [rbp-99h] BYREF
  DWORD cbData[2]; // [rsp+38h] [rbp-91h] BYREF
  PVOID P; // [rsp+40h] [rbp-89h]
  unsigned int v46; // [rsp+48h] [rbp-81h] BYREF
  void *Src; // [rsp+50h] [rbp-79h]
  DWORD v48; // [rsp+58h] [rbp-71h]
  char *v49; // [rsp+60h] [rbp-69h]
  unsigned int *v50; // [rsp+68h] [rbp-61h]
  struct _SID_AND_ATTRIBUTES **v51; // [rsp+70h] [rbp-59h]
  int *v52; // [rsp+78h] [rbp-51h]
  _BYTE Sid[80]; // [rsp+80h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+4Fh]

  v7 = 0LL;
  v52 = a4;
  v51 = a5;
  v9 = 0;
  v50 = a6;
  P = 0LL;
  Src = 0LL;
  v46 = 0;
  v48 = 0;
  UInt32Value = Common::RegistryKey::GetUInt32Value(a2, L"CapabilityCount", &v43);
  v12 = UInt32Value;
  if ( UInt32Value == -2147024894 )
  {
    v13 = 0;
    v43 = 0;
  }
  else
  {
    if ( UInt32Value < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F6,
        (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)UInt32Value,
        lpData);
      goto LABEL_33;
    }
    v13 = v43;
    if ( v43 )
    {
      if ( v43 > 0x78 )
      {
        v12 = -2147024809;
        goto LABEL_33;
      }
      v14 = cbData[0];
      v15 = 72LL * v43;
      while ( 1 )
      {
        v16 = *(HKEY *)a2;
        cbData[0] = v9;
        Value = RegQueryValueExW(v16, L"CapabilitySids", 0LL, 0LL, v7, cbData);
        v12 = Value;
        if ( Value > 0 )
          v12 = (unsigned __int16)Value | 0x80070000;
        if ( !v12 || v12 == 234 )
          v14 = cbData[0];
        v18 = v12 == 0;
        if ( v12 > 0 )
        {
          v12 = (unsigned __int16)v12 | 0x80070000;
          v18 = v12 == 0;
        }
        if ( v18 )
        {
          if ( v14 <= v9 )
          {
            if ( v14 > v15 )
            {
LABEL_54:
              v12 = -2147016669;
            }
            else
            {
              v12 = Common::ByteBuffer::SetLength((Common::ByteBuffer *)&v46, v14);
LABEL_16:
              v7 = (BYTE *)Src;
              P = Src;
LABEL_17:
              if ( v12 >= 0 )
              {
                v19 = v46;
                *(_QWORD *)cbData = 0LL;
                v20 = (ReservedForLocalUse *)(v46 + (unsigned __int64)(8 * v43) + 12LL * v43);
                Common::GlobalHeap::Alloc(v20, (void **)cbData);
                v21 = *(void **)cbData;
                if ( *(_QWORD *)cbData )
                {
                  memset_0(*(void **)cbData, 0, (size_t)v20);
                  v22 = v43;
                  v23 = &v7[v19];
                  v24 = v7;
                  v25 = 0;
                  v26 = (char *)(((unsigned __int64)v21 + 16 * v43 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
                  v27 = (char *)v20 + (_QWORD)v21;
                  v49 = (char *)v20 + (_QWORD)v21;
                  if ( v43 )
                  {
                    while ( 1 )
                    {
                      v28 = (_DWORD)v23 - (_DWORD)v24;
                      if ( (unsigned int)((_DWORD)v23 - (_DWORD)v24) <= 0xC )
                        goto LABEL_59;
                      memset_0(Sid, 0, 0x44uLL);
                      v29 = v28;
                      if ( v28 > 0x44 )
                        v29 = 68LL;
                      memcpy_0(Sid, v24, v29);
                      v30 = RtlLengthSid(Sid);
                      v31 = v30;
                      if ( v30 >= v28 )
                        goto LABEL_59;
                      if ( v30 > (int)v49 - (int)v26 )
                        goto LABEL_59;
                      if ( !RtlValidSid(Sid) )
                        goto LABEL_59;
                      memcpy_0(v26, v24, (unsigned int)v31);
                      v32 = &v24[v31];
                      if ( (unsigned int)((_DWORD)v23 - (_DWORD)v32) < 4 )
                        goto LABEL_59;
                      v33 = *(struct _SID_AND_ATTRIBUTES **)cbData;
                      v34 = v25++;
                      v34 *= 2LL;
                      *(_QWORD *)(*(_QWORD *)cbData + 8 * v34) = v26;
                      v26 = (char *)((unsigned __int64)&v26[v31 + 7] & 0xFFFFFFFFFFFFFFF8uLL);
                      *(&v33->Attributes + 2 * v34) = *(_DWORD *)v32;
                      v24 = v32 + 4;
                      v22 = v43;
                      if ( v25 >= v43 )
                      {
                        v27 = v49;
                        goto LABEL_29;
                      }
                    }
                  }
                  v33 = *(struct _SID_AND_ATTRIBUTES **)cbData;
LABEL_29:
                  if ( v24 == v23 && v26 <= v27 )
                  {
                    v21 = 0LL;
                    v12 = 0;
                    *v51 = v33;
                    v35 = v52;
                    *v50 = v22;
                    *v35 = 0;
                  }
                  else
                  {
LABEL_59:
                    v12 = -2147023559;
                  }
                }
                else
                {
                  v12 = -2147024882;
                }
                Common::GlobalHeap::Free(v21);
                v7 = (BYTE *)P;
                goto LABEL_33;
              }
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x225,
              (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
              (const char *)(unsigned int)v12,
              lpDataa);
            goto LABEL_33;
          }
        }
        else if ( v12 != -2147024662 )
        {
          goto LABEL_17;
        }
        if ( v14 > v15 )
          goto LABEL_54;
        v37 = Common::ByteBuffer::SetCapacity((Common::ByteBuffer *)&v46, v14);
        v12 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x338,
            (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v37,
            lpDataa);
          goto LABEL_16;
        }
        v7 = (BYTE *)Src;
        v9 = v48;
        P = Src;
      }
    }
  }
  if ( a3 )
  {
    v38 = Common::RegistryKey::GetUInt32Value(a2, L"FullTrust", cbData);
    v12 = v38;
    if ( v38 == -2147024894 )
      goto LABEL_44;
    if ( v38 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x208,
        (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)v38,
        lpData);
      goto LABEL_33;
    }
    if ( cbData[0] != 1 )
LABEL_44:
      v39 = 0;
    else
      v39 = 1;
    v13 = v43;
  }
  else
  {
    v39 = 0;
  }
  v40 = v50;
  v12 = 0;
  *a4 = v39;
  *a5 = 0LL;
  *v40 = v13;
LABEL_33:
  Common::GlobalHeap::Free(v7);
  return (unsigned int)v12;
}
