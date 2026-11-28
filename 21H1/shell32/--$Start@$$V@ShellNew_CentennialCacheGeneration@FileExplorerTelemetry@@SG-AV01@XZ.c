/*
 * XREFs of ??$Start@$$V@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@SG?AV01@XZ @ 0x699A2D7C
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ @ 0x69C722E0 (-RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ.c)
 * Callees:
 *     ?StartActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QAEXXZ @ 0x699A34CC (-StartActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QAEXXZ.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69A3AAA6 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 */

FileExplorerTelemetry::ShellNew_CentennialCacheGeneration *__thiscall FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::Start<>(
        FileExplorerTelemetry::ShellNew_CentennialCacheGeneration *this)
{
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (int)"ShellNew_CentennialCacheGeneration",
    (int)this);
  *(_DWORD *)this = &FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::`vftable';
  FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::StartActivity(this);
  return this;
}
