/*
 * XREFs of ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180011D30
 * Callers:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001212C (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000A460 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x180011C58 (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x180011C90 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     RegQueryValueExW @ 0x180033700 (RegQueryValueExW.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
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
  HKEY v9; // rcx
  BYTE *lpData; // r12
  DWORD v12; // r15d
  LSTATUS v13; // eax
  int v14; // ebx
  __int64 v15; // rax
  unsigned int v16; // esi
  unsigned __int64 v17; // r14
  HKEY v18; // rcx
  LSTATUS v19; // eax
  bool v20; // zf
  bool v21; // sf
  ReservedForLocalUse *v22; // r14
  struct _SID_AND_ATTRIBUTES *v23; // r13
  void *v24; // rbx
  unsigned int v25; // ecx
  char *v26; // rdx
  char *v27; // rsi
  BYTE *v28; // rax
  BYTE *v29; // r15
  unsigned int v30; // r14d
  size_t v31; // r8
  __int64 v32; // r14
  BYTE *v33; // r15
  DWORD v34; // r8d
  __int64 v35; // rcx
  int *v36; // rax
  int v38; // eax
  HKEY v39; // rcx
  LSTATUS Value; // eax
  DWORD v41; // eax
  int v42; // ecx
  struct _SID_AND_ATTRIBUTES **v43; // rdx
  __int64 v44; // rdx
  DWORD cbData; // [rsp+30h] [rbp-99h] BYREF
  BYTE Data[4]; // [rsp+34h] [rbp-95h] BYREF
  size_t Size; // [rsp+38h] [rbp-91h] BYREF
  void *v48; // [rsp+40h] [rbp-89h] BYREF
  unsigned int v49; // [rsp+48h] [rbp-81h] BYREF
  void *Src; // [rsp+50h] [rbp-79h]
  DWORD v51; // [rsp+58h] [rbp-71h]
  char *v52; // [rsp+60h] [rbp-69h]
  struct _SID_AND_ATTRIBUTES **v53; // [rsp+68h] [rbp-61h]
  unsigned int *v54; // [rsp+70h] [rbp-59h]
  int *v55; // [rsp+78h] [rbp-51h]
  _BYTE Sid[80]; // [rsp+80h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+4Fh]

  v6 = 0;
  v53 = a5;
  v54 = a6;
  v55 = a4;
  v9 = *a2;
  Src = 0LL;
  lpData = 0LL;
  v49 = 0;
  v12 = 0;
  v51 = 0;
  cbData = 4;
  v13 = RegQueryValueExW(v9, L"CapabilityCount", 0LL, 0LL, Data, &cbData);
  v14 = v13;
  if ( v13 > 0 )
    v14 = (unsigned __int16)v13 | 0x80070000;
  if ( v14 == -2147024894 )
  {
    v15 = 0LL;
    v14 = 0;
    *(_DWORD *)Data = 0;
  }
  else
  {
    v15 = *(unsigned int *)Data;
  }
  if ( v14 < 0 )
  {
    v44 = 502LL;
    goto LABEL_66;
  }
  if ( !(_DWORD)v15 )
  {
    if ( !a3 )
    {
      v42 = 0;
      goto LABEL_51;
    }
    v39 = *a2;
    LODWORD(Size) = 4;
    Value = RegQueryValueExW(v39, L"FullTrust", 0LL, 0LL, (LPBYTE)&cbData, (LPDWORD)&Size);
    v14 = Value;
    if ( Value > 0 )
      v14 = (unsigned __int16)Value | 0x80070000;
    if ( v14 == -2147024894 )
    {
      v41 = 0;
      v14 = 0;
      cbData = 0;
    }
    else
    {
      v41 = cbData;
    }
    if ( v14 >= 0 )
    {
      v20 = v41 == 1;
      LODWORD(v15) = *(_DWORD *)Data;
      v42 = v20;
LABEL_51:
      v43 = v53;
      v14 = 0;
      *a4 = v42;
      *v43 = 0LL;
      *v54 = v15;
      goto LABEL_52;
    }
    v44 = 520LL;
LABEL_66:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v44,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_52;
  }
  if ( (unsigned int)v15 <= 0x78 )
  {
    v16 = Size;
    v17 = 72 * v15;
    while ( 1 )
    {
      v18 = *a2;
      cbData = v12;
      v19 = RegQueryValueExW(v18, L"CapabilitySids", 0LL, 0LL, lpData, &cbData);
      v14 = v19;
      if ( v19 > 0 )
        v14 = (unsigned __int16)v19 | 0x80070000;
      if ( !v14 || v14 == 234 )
        v16 = cbData;
      v20 = v14 == 0;
      if ( v14 > 0 )
      {
        v14 = (unsigned __int16)v14 | 0x80070000;
        v20 = v14 == 0;
      }
      if ( v20 && v16 <= v12 )
        break;
      if ( v14 != -2147024662 )
      {
        v21 = v14 < 0;
        if ( v14 )
          goto LABEL_21;
        if ( v16 <= v12 )
          goto LABEL_20;
      }
      if ( v16 > v17 )
        goto LABEL_64;
      v38 = Common::ByteBuffer::SetCapacity((Common::ByteBuffer *)&v49, v16);
      v14 = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x334,
          (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
          (const char *)(unsigned int)v38);
        goto LABEL_19;
      }
      v12 = v51;
      lpData = (BYTE *)Src;
    }
    if ( v16 > v17 )
    {
LABEL_64:
      v14 = -2147016669;
    }
    else
    {
      v14 = Common::ByteBuffer::SetLength((Common::ByteBuffer *)&v49, v16);
LABEL_19:
      lpData = (BYTE *)Src;
LABEL_20:
      v21 = v14 < 0;
LABEL_21:
      if ( !v21 )
      {
        v48 = 0LL;
        v22 = (ReservedForLocalUse *)(v49
                                    + (unsigned __int64)(unsigned int)(8 * *(_DWORD *)Data)
                                    + 12LL * *(unsigned int *)Data);
        Common::GlobalHeap::Alloc(v22, &v48);
        v23 = (struct _SID_AND_ATTRIBUTES *)v48;
        v24 = v48;
        if ( v48 )
        {
          memset_0(v48, 0, (size_t)v22);
          v25 = *(_DWORD *)Data;
          cbData = 0;
          v26 = (char *)v23 + (_QWORD)v22;
          v52 = (char *)v23 + (_QWORD)v22;
          v27 = (char *)(((unsigned __int64)&v23[*(unsigned int *)Data].Sid + 7) & 0xFFFFFFFFFFFFFFF8uLL);
          v28 = &lpData[v49];
          v29 = lpData;
          v48 = v28;
          if ( *(_DWORD *)Data )
          {
            while ( 1 )
            {
              v30 = (_DWORD)v28 - (_DWORD)v29;
              if ( (unsigned int)((_DWORD)v28 - (_DWORD)v29) <= 0xC )
                goto LABEL_63;
              memset_0(Sid, 0, 0x44uLL);
              v31 = v30;
              if ( v30 > 0x44 )
                v31 = 68LL;
              memcpy_0(Sid, v29, v31);
              LODWORD(Size) = RtlLengthSid(Sid);
              if ( (unsigned int)Size >= v30 )
                goto LABEL_63;
              if ( (unsigned int)Size > (int)v52 - (int)v27 )
                goto LABEL_63;
              if ( !RtlValidSid(Sid) )
                goto LABEL_63;
              v32 = (unsigned int)Size;
              memcpy_0(v27, v29, (unsigned int)Size);
              v33 = &v29[v32];
              if ( (unsigned int)((_DWORD)v48 - (_DWORD)v33) < 4 )
                goto LABEL_63;
              v35 = cbData++;
              v34 = cbData;
              v23[v35].Sid = v27;
              v23[v35].Attributes = *(_DWORD *)v33;
              v27 = (char *)((unsigned __int64)&v27[v32 + 7] & 0xFFFFFFFFFFFFFFF8uLL);
              v25 = *(_DWORD *)Data;
              v29 = v33 + 4;
              v28 = (BYTE *)v48;
              if ( v34 >= *(_DWORD *)Data )
              {
                v26 = v52;
                break;
              }
            }
          }
          if ( v29 != v28 || v27 > v26 )
          {
LABEL_63:
            v6 = -2147023559;
            goto LABEL_36;
          }
          v24 = 0LL;
          v36 = v55;
          *v53 = v23;
          *v54 = v25;
          *v36 = 0;
        }
        else
        {
          v6 = -2147024882;
        }
LABEL_36:
        Common::GlobalHeap::Free(v24);
        goto LABEL_37;
      }
    }
    v44 = 549LL;
    goto LABEL_66;
  }
  v14 = -2147024809;
LABEL_52:
  v6 = v14;
LABEL_37:
  Common::GlobalHeap::Free(lpData);
  return v6;
}
