/*
 * XREFs of ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800235D8
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180022ED0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001D69C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180024130 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180025E0C (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180025FE8 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180026138 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800261C0 (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x1800272E0 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180027318 (-Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800CC454 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x1800CE278 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 *     _anonymous_namespace_::CleanupContextForChildProcess @ 0x1800CFB34 (_anonymous_namespace_--CleanupContextForChildProcess.c)
 *     _anonymous_namespace_::CleanupContextForChildProcess_0 @ 0x1800CFB78 (_anonymous_namespace_--CleanupContextForChildProcess_0.c)
 *     ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1800CFBA0 (-LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 *     ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1800CFC30 (-LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 */

signed int __fastcall ARI::CreateProcessExtensions::LoadContextForChildProcess(
        ARI::CreateProcessExtensions *this,
        _QWORD *a2,
        struct _APPX_PROCESS_CONTEXT *a3,
        unsigned __int16 **a4)
{
  signed int result; // eax
  ARI *v6; // rsi
  int v7; // eax
  void *v8; // rdx
  int v9; // r8d
  int v10; // ebx
  unsigned int *v11; // rbx
  int v12; // eax
  int v13; // r11d
  int v14; // esi
  int v15; // eax
  unsigned int *v16; // rcx
  int v17; // r11d
  int v18; // esi
  unsigned int *v19; // rax
  const unsigned __int16 *v20; // rdx
  __int64 v21; // r10
  unsigned int AccessibleBytesForEntry; // eax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH *v23; // r10
  int v24; // eax
  __int64 v25; // r10
  int v26; // r11d
  int v27; // esi
  char *v28; // r15
  unsigned int v29; // r14d
  int v30; // esi
  PVOID v31; // rsi
  NTSTATUS v32; // r14d
  unsigned __int16 *v33; // [rsp+20h] [rbp-98h]
  unsigned __int16 *v34; // [rsp+28h] [rbp-90h]
  PVOID P; // [rsp+30h] [rbp-88h] BYREF
  int v36; // [rsp+38h] [rbp-80h]
  ARI::DependencyMiniRepository::_HEADER *v37[2]; // [rsp+40h] [rbp-78h] BYREF
  void *v38; // [rsp+50h] [rbp-68h]
  unsigned int *v39; // [rsp+58h] [rbp-60h]
  unsigned int *v40; // [rsp+60h] [rbp-58h]
  unsigned int *v41; // [rsp+68h] [rbp-50h]
  unsigned int *v42; // [rsp+70h] [rbp-48h]
  __int64 v43; // [rsp+78h] [rbp-40h]
  unsigned int *v44; // [rsp+80h] [rbp-38h]
  unsigned __int64 v45; // [rsp+C8h] [rbp+10h] BYREF
  void *v46; // [rsp+D0h] [rbp+18h] BYREF
  ARI *v47; // [rsp+D8h] [rbp+20h] BYREF

  a2[2] = 0LL;
  a2[8] = 0LL;
  a2[9] = 0LL;
  a2[10] = 0LL;
  v38 = (void *)a2[4];
  v47 = 0LL;
  v46 = (void *)-1LL;
  v37[0] = 0LL;
  P = 0LL;
  result = ARI::DependencyMiniRepository::BuildFilenameForPackage(this, v38, (const unsigned __int16 *)&v47, a4);
  if ( result >= 0 )
  {
    v6 = v47;
    v7 = ARI::DependencyMiniRepository::Open(
           v47,
           (const unsigned __int16 *)&v45,
           (unsigned __int64 *)v37,
           &v46,
           (void **)v33);
    v10 = v7;
    if ( v7 < 0 )
    {
      ARI::DependencyMiniRepository::LogDMROpenFailed(v6, (const unsigned __int16 *)(unsigned int)v7, v9);
      return v10;
    }
    else
    {
      v11 = (unsigned int *)v37[0];
      ARI::Free(v6, v8);
      v47 = 0LL;
      v12 = ARI::DependencyMiniRepository::_HEADER::Verify((ARI::DependencyMiniRepository::_HEADER *)v11, v45);
      v14 = v12;
      if ( v12 < 0 )
      {
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          0LL,
          (const unsigned __int16 *)(unsigned int)v12,
          v13,
          0LL,
          0x38495241u,
          (unsigned __int16 *)v11,
          P);
        anonymous_namespace_::CleanupContextForChildProcess_0(v46, v11);
        return v14;
      }
      else
      {
        v39 = v11 + 4;
        v40 = v11;
        v15 = ARI::DependencyMiniRepository::_TOC::Verify((ARI::DependencyMiniRepository::_TOC *)(v11 + 4), v13 - 16);
        v18 = v15;
        if ( v15 < 0 )
        {
          v41 = v16;
          v42 = v11;
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            0LL,
            (const unsigned __int16 *)(unsigned int)v15,
            v17,
            (unsigned int)((_DWORD)v16 - (_DWORD)v11),
            0x38434F54u,
            (unsigned __int16 *)v11,
            P);
          anonymous_namespace_::CleanupContextForChildProcess_0(v46, v11);
          return v18;
        }
        else
        {
          v19 = v16 + 3;
          v20 = 0LL;
          while ( 1 )
          {
            v36 = (int)v20;
            v37[1] = (ARI::DependencyMiniRepository::_HEADER *)v19;
            if ( (unsigned int)v20 >= v16[2] )
              break;
            if ( *v19 == 1347701825 )
            {
              LODWORD(v45) = (_DWORD)v20;
              v21 = (__int64)v16 + v19[1] - 16;
              goto LABEL_9;
            }
            v20 = (const unsigned __int16 *)(unsigned int)((_DWORD)v20 + 1);
            v19 += 2;
          }
          v21 = 0LL;
LABEL_9:
          if ( v21 )
          {
            AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                                        (ARI::DependencyMiniRepository::_TOC *)v16,
                                        v45,
                                        v11[2]);
            v24 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(v23, AccessibleBytesForEntry);
            v27 = v24;
            if ( v24 < 0 )
            {
              v43 = v25;
              v44 = v11;
              ARI::DependencyMiniRepository::LogDMRCorrupt(
                0LL,
                (const unsigned __int16 *)(unsigned int)v24,
                v26,
                (unsigned int)(v25 - (_DWORD)v11),
                0x50544C41u,
                (unsigned __int16 *)v11,
                P);
              anonymous_namespace_::CleanupContextForChildProcess_0(v46, v11);
              return v27;
            }
            else
            {
              v28 = (char *)(v25 + 8);
              v29 = ((unsigned __int64)*(unsigned int *)(v25 + 4) - 8) >> 1;
              v30 = Common::GlobalHeap::Alloc(2LL * v29, &P);
              if ( v30 < 0 )
              {
                anonymous_namespace_::CleanupContextForChildProcess(0LL);
                return v30;
              }
              else
              {
                v31 = P;
                v32 = RtlStringCchCopyW((char *)P, v29, v28);
                if ( v32 < 0 )
                {
                  Common::GlobalHeap::Free(v31);
                  anonymous_namespace_::CleanupContextForChildProcess_0(v46, v11);
                  result = RtlNtStatusToDosErrorNoTeb(v32);
                  if ( result > 0 )
                    return (unsigned __int16)result | 0x80070000;
                }
                else
                {
                  a2[2] = v31;
                  a2[8] = v46;
                  a2[9] = v11;
                  a2[10] = 0LL;
                  return 0;
                }
              }
            }
          }
          else
          {
            ARI::DependencyMiniRepository::LogDMRSectionNotFound(
              0LL,
              v20,
              v17,
              0x50544C41uLL,
              (unsigned __int16 *)v11,
              v34);
            anonymous_namespace_::CleanupContextForChildProcess_0(v46, v11);
            return -2147009195;
          }
        }
      }
    }
  }
  return result;
}
