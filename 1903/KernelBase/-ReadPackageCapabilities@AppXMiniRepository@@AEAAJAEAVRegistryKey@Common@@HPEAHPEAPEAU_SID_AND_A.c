/*
 * XREFs of ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x1800206D0
 * Callers:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180020394 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x18001BA9C (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegQueryValueExW @ 0x180032210 (RegQueryValueExW.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x1800455C8 (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x180045600 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18005FCDC (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

__int64 __fastcall AppXMiniRepository::ReadPackageCapabilities(
        AppXMiniRepository *this,
        HKEY *a2,
        int a3,
        int *a4,
        struct _SID_AND_ATTRIBUTES **a5,
        unsigned int *a6)
{
  unsigned int v6; // edi
  BYTE *lpData; // r12
  DWORD v11; // r15d
  int UInt32Value; // ebx
  __int64 v13; // rax
  unsigned int v14; // esi
  unsigned __int64 v15; // r14
  HKEY v16; // rcx
  LSTATUS v17; // eax
  bool v18; // zf
  bool v19; // sf
  unsigned __int64 v20; // r14
  struct _SID_AND_ATTRIBUTES *v21; // r13
  void *v22; // rbx
  unsigned int v23; // ecx
  char *v24; // rdx
  char *v25; // rsi
  BYTE *v26; // rax
  BYTE *v27; // r15
  unsigned int v28; // r14d
  size_t v29; // r8
  __int64 v30; // r14
  BYTE *v31; // r15
  DWORD v32; // r8d
  __int64 v33; // rcx
  int *v34; // rax
  int v36; // eax
  DWORD v37; // eax
  int v38; // ecx
  struct _SID_AND_ATTRIBUTES **v39; // rdx
  __int64 v40; // rdx
  DWORD cbData; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v42; // [rsp+34h] [rbp-95h] BYREF
  void *v43; // [rsp+38h] [rbp-91h] BYREF
  size_t Size; // [rsp+40h] [rbp-89h]
  unsigned int v45; // [rsp+48h] [rbp-81h] BYREF
  void *Src; // [rsp+50h] [rbp-79h]
  DWORD v47; // [rsp+58h] [rbp-71h]
  char *v48; // [rsp+60h] [rbp-69h]
  struct _SID_AND_ATTRIBUTES **v49; // [rsp+68h] [rbp-61h]
  unsigned int *v50; // [rsp+70h] [rbp-59h]
  int *v51; // [rsp+78h] [rbp-51h]
  _BYTE Sid[80]; // [rsp+80h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+4Fh]

  v6 = 0;
  v49 = a5;
  v50 = a6;
  v51 = a4;
  Src = 0LL;
  v45 = 0;
  lpData = 0LL;
  v47 = 0;
  v11 = 0;
  UInt32Value = Common::RegistryKey::GetUInt32Value(a2, L"CapabilityCount", (BYTE *)&v42);
  if ( UInt32Value == -2147024894 )
  {
    v13 = 0LL;
    UInt32Value = 0;
    v42 = 0;
  }
  else
  {
    v13 = v42;
  }
  if ( UInt32Value < 0 )
  {
    v40 = 502LL;
    goto LABEL_62;
  }
  if ( !(_DWORD)v13 )
  {
    if ( !a3 )
    {
      v38 = 0;
      goto LABEL_47;
    }
    UInt32Value = Common::RegistryKey::GetUInt32Value(a2, L"FullTrust", (BYTE *)&cbData);
    if ( UInt32Value == -2147024894 )
    {
      v37 = 0;
      UInt32Value = 0;
      cbData = 0;
    }
    else
    {
      v37 = cbData;
    }
    if ( UInt32Value >= 0 )
    {
      v18 = v37 == 1;
      LODWORD(v13) = v42;
      v38 = v18;
LABEL_47:
      v39 = v49;
      UInt32Value = 0;
      *a4 = v38;
      *v39 = 0LL;
      *v50 = v13;
      goto LABEL_48;
    }
    v40 = 520LL;
LABEL_62:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v40,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)UInt32Value);
    goto LABEL_48;
  }
  if ( (unsigned int)v13 <= 0x78 )
  {
    v14 = Size;
    v15 = 72 * v13;
    while ( 1 )
    {
      v16 = *a2;
      cbData = v11;
      v17 = RegQueryValueExW(v16, L"CapabilitySids", 0LL, 0LL, lpData, &cbData);
      UInt32Value = v17;
      if ( v17 > 0 )
        UInt32Value = (unsigned __int16)v17 | 0x80070000;
      if ( !UInt32Value || UInt32Value == 234 )
        v14 = cbData;
      v18 = UInt32Value == 0;
      if ( UInt32Value > 0 )
      {
        UInt32Value = (unsigned __int16)UInt32Value | 0x80070000;
        v18 = UInt32Value == 0;
      }
      if ( v18 && v14 <= v11 )
        break;
      if ( UInt32Value != -2147024662 )
      {
        v19 = UInt32Value < 0;
        if ( UInt32Value )
          goto LABEL_19;
        if ( v14 <= v11 )
          goto LABEL_18;
      }
      if ( v14 > v15 )
        goto LABEL_60;
      v36 = Common::ByteBuffer::SetCapacity((Common::ByteBuffer *)&v45, v14);
      UInt32Value = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x338,
          (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)(unsigned int)v36);
        goto LABEL_17;
      }
      v11 = v47;
      lpData = (BYTE *)Src;
    }
    if ( v14 > v15 )
    {
LABEL_60:
      UInt32Value = -2147016669;
    }
    else
    {
      UInt32Value = Common::ByteBuffer::SetLength((Common::ByteBuffer *)&v45, v14);
LABEL_17:
      lpData = (BYTE *)Src;
LABEL_18:
      v19 = UInt32Value < 0;
LABEL_19:
      if ( !v19 )
      {
        v43 = 0LL;
        v20 = v45 + (unsigned __int64)(8 * v42) + 12LL * v42;
        Common::GlobalHeap::Alloc(v20, &v43);
        v21 = (struct _SID_AND_ATTRIBUTES *)v43;
        v22 = v43;
        if ( v43 )
        {
          memset_0(v43, 0, v20);
          v23 = v42;
          cbData = 0;
          v24 = (char *)v21 + v20;
          v48 = (char *)v21 + v20;
          v25 = (char *)(((unsigned __int64)&v21[v42].Sid + 7) & 0xFFFFFFFFFFFFFFF8uLL);
          v26 = &lpData[v45];
          v27 = lpData;
          v43 = v26;
          if ( v42 )
          {
            while ( 1 )
            {
              v28 = (_DWORD)v26 - (_DWORD)v27;
              if ( (unsigned int)((_DWORD)v26 - (_DWORD)v27) <= 0xC )
                goto LABEL_59;
              memset_0(Sid, 0, 0x44uLL);
              v29 = v28;
              if ( v28 > 0x44 )
                v29 = 68LL;
              memcpy_0(Sid, v27, v29);
              LODWORD(Size) = RtlLengthSid(Sid);
              if ( (unsigned int)Size >= v28 )
                goto LABEL_59;
              if ( (unsigned int)Size > (int)v48 - (int)v25 )
                goto LABEL_59;
              if ( !RtlValidSid(Sid) )
                goto LABEL_59;
              v30 = (unsigned int)Size;
              memcpy_0(v25, v27, (unsigned int)Size);
              v31 = &v27[v30];
              if ( (unsigned int)((_DWORD)v43 - (_DWORD)v31) < 4 )
                goto LABEL_59;
              v33 = cbData++;
              v32 = cbData;
              v21[v33].Sid = v25;
              v21[v33].Attributes = *(_DWORD *)v31;
              v25 = (char *)((unsigned __int64)&v25[v30 + 7] & 0xFFFFFFFFFFFFFFF8uLL);
              v23 = v42;
              v27 = v31 + 4;
              v26 = (BYTE *)v43;
              if ( v32 >= v42 )
              {
                v24 = v48;
                break;
              }
            }
          }
          if ( v27 != v26 || v25 > v24 )
          {
LABEL_59:
            v6 = -2147023559;
            goto LABEL_34;
          }
          v22 = 0LL;
          v34 = v51;
          *v49 = v21;
          *v50 = v23;
          *v34 = 0;
        }
        else
        {
          v6 = -2147024882;
        }
LABEL_34:
        Common::GlobalHeap::Free(v22);
        goto LABEL_35;
      }
    }
    v40 = 549LL;
    goto LABEL_62;
  }
  UInt32Value = -2147024809;
LABEL_48:
  v6 = UInt32Value;
LABEL_35:
  Common::GlobalHeap::Free(lpData);
  return v6;
}
